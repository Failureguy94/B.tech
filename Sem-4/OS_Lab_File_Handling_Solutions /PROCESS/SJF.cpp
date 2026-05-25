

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
    vector<int> ready;     
    queue<pair<int,int>> ioQ;    
    vector<bool> added(n,false);
    while (completed < n) {
        // add arrived processes
        for (int i = 0; i < n; i++) {
            if (!added[i] && p[i].at <= time) {
                ready.push_back(i);
                added[i] = true;
            }
        }
        // IO completion
        if (!ioQ.empty()) {
            auto [idx, doneTime] = ioQ.front();
            if (time >= doneTime) {
                ioQ.pop();
                ready.push_back(idx);
            }
        }
        // shortest job
        if (!ready.empty()) {
            int idx = -1;
            int min_bt = 1e9;
            for (int i = 0; i < ready.size(); i++) {
                int j = ready[i];
                if (p[j].remaining < min_bt) {
                    min_bt = p[j].remaining;
                    idx = i;
                }
            }
            int i = ready[idx];
            ready.erase(ready.begin() + idx);
            int run = min(p[i].cpu_chunk, p[i].remaining);
            cout << "Time " << time << " -> " << time+run 
                 << " : " << p[i].name << " (CPU)\n";
            time += run;
            p[i].remaining -= run;
            if (p[i].remaining == 0) {
                p[i].ct = time;
                p[i].completed = true;
                completed++;
            } else {
                cout << "Time " << time << " -> " << time + p[i].io_time
                     << " : " << p[i].name << " (I/O)\n";
                ioQ.push({i, time + p[i].io_time});
            }

        } else {
            time++; // idle CPU
        }
    }
    cout << "\n--- Results ---\n";
    for (auto &x : p) {
        int tat = x.ct-x.at;
        int wt = tat-x.bt;
        cout << x.name
             << " | WT=" << wt
             << " | TAT=" << tat << endl;
    }
}