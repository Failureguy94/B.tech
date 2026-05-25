#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include <ctype.h>
#include <sys/types.h>

#define MAX 1000

void analyze(char *text, int *sent, int *words, int *chars, int *special) {
    *sent = *words = *chars = *special = 0;
    int in_word = 0;
    for (int i = 0; text[i]; i++) {
        char c = text[i];
        if (c == '.' || c == '!' || c == '?')
            (*sent)++;
        if (isalnum(c))
            (*chars)++;
        else if (!isspace(c))
            (*special)++;
        if (isspace(c))
            in_word = 0;
        else if (!in_word) {
            in_word = 1;
            (*words)++;
        }
    }
}
int main() {
    int pipe1[2], pipe2[2];
    pipe(pipe1); // A -> B
    pipe(pipe2); // B -> A
    pid_t pid = fork();
    if (pid > 0) {
        // Parent (Process A)
        close(pipe1[0]);
        close(pipe2[1]);
        char text[MAX] = "Solar Eclipse LIVE: NASA provides 3 reasons why this eclipse is a big deal. Airbnb sees 92% surge in bookings.";
        write(pipe1[1], text, strlen(text) + 1);
        int result[4];
        read(pipe2[0], result, sizeof(result));
        printf("Output: %d, %d, %d, %d\n", result[0], result[1], result[2], result[3]);
    } else {
        // Child (Process B)
        close(pipe1[1]);
        close(pipe2[0]);
        char buffer[MAX];
        read(pipe1[0], buffer, sizeof(buffer));
        int sent, words, chars, special;
        analyze(buffer, &sent, &words, &chars, &special);
        int result[4] = {sent, words, chars, special};
        write(pipe2[1], result, sizeof(result));
    }
}