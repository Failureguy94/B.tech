#include <iostream>
#include <unistd.h>
#include <fcntl.h>
#include <vector>
#include <sstream>
#include <queue>
using namespace std;

struct Process {
    string name;
    int at, bt;
    int remaining;
    int cpu_chunk;
    int io_time;
    int chunk_progress = 0;
    int quantum_progress = 0;
    int ct = 0;
    bool completed = false;
};
vector<Process> readFile() {
    vector<Process> v;

    int fd = open("input.txt", O_RDONLY);
    char buf[1024];
    int n = read(fd, buf, sizeof(buf)-1);
    buf[n] = '\0';
    close(fd);

    stringstream ss(buf);
    string line;

    while (getline(ss, line)) {
        if (line.empty()) continue;

        stringstream ls(line);
        string name,a,b;
        getline(ls,name,';');
        getline(ls,a,';');
        getline(ls,b,';');

        Process p;
        p.name = name;
        p.at = stoi(a);
        p.bt = stoi(b);
        p.remaining = p.bt;

        if (name == "P0" || name == "P2") {
            p.cpu_chunk = 5;
            p.io_time = 2;
        } else {
            p.cpu_chunk = 6;
            p.io_time = 3;
        }

        v.push_back(p);
    }
    return v;
}

int main() {
    vector<Process> p = readFile();
    int n = p.size();
    int time = 0, completed = 0;
    int quantum = 3;
    queue<int> readyQ;
    queue<pair<int,int>> ioQ;
    vector<bool> added(n,false);
    cout << "\n--- Round Robin with I/O ---\n";
    while (completed < n) {
        // add arrivals
        for (int i = 0; i < n; i++) {
            if(!added[i] && p[i].at <= time) {
                readyQ.push(i);
                added[i]=true;
            }
        }
        // check IO completion
        if (!ioQ.empty()) {
            auto [idx, doneTime] = ioQ.front();
            if (time >= doneTime) {
                ioQ.pop();
                readyQ.push(idx);
            }
        }
        if (!readyQ.empty()) {
            int i = readyQ.front();
            readyQ.pop();

            // run 1 unit at a time
            cout << "Time " << time << " -> " << time+1
                 << " : " << p[i].name << " (CPU)\n";

            p[i].remaining--;
            p[i].chunk_progress++;
            p[i].quantum_progress++;
            time++;
            // check completion
            if (p[i].remaining == 0) {
                p[i].ct = time;
                p[i].completed = true;
                completed++;
                p[i].quantum_progress = 0;
                continue;
            }
            // check I/O trigger
            if (p[i].chunk_progress == p[i].cpu_chunk) {
                p[i].chunk_progress = 0;
                p[i].quantum_progress = 0;
                cout << "Time " << time << " -> " << time + p[i].io_time
                     << " : " << p[i].name << " (I/O)\n";
                ioQ.push({i, time + p[i].io_time});
                continue;
            }
            // check quantum expiry
            if (p[i].quantum_progress == quantum) {
                p[i].quantum_progress = 0;
                readyQ.push(i);
            } else {
                // continue same process (put back at front logically)
                readyQ.push(i);
            }
        } else {
            time++; // idle CPU
        }
    }
    cout << "\n--- Results ---\n";
    for (auto &x : p) {
        int tat = x.ct - x.at;
        int wt = tat - x.bt;
        cout << x.name
             << " | WT=" << wt
             << " | TAT=" << tat << endl;
    }
}