// Write a C program that reads integers from a file named “int1.txt”, sorts the integers in ascending
// order and appends the sorted list of integers to a file named “sorted.txt”. Similarly, it reads integers
// from a file named “int2.txt”, sorts the integers in ascending order and appends the sorted list of integers
// to a file, “sorted.txt”. Display the content of each file before and after sort operation. Assume int1.txt,
// int2.txt and sorted.txt are already present in a current working directory and int1.txt and int2.txt has a
// list of integers.

#include <stdio.h>

#define MAX 1000

static void display_file(const char *name) {
    FILE *fp = fopen(name, "r");
    if (!fp) { perror(name); return; }

    int ch;
    while ((ch = fgetc(fp)) != EOF) putchar(ch);
    fclose(fp);
}

static int read_ints(const char *name, int a[], int *n) {
    FILE *fp = fopen(name, "r");
    if (!fp) { perror(name); return 0; }

    *n = 0;
    while (*n < MAX && fscanf(fp, "%d", &a[*n]) == 1) (*n)++;

    fclose(fp);

    if (*n == MAX) {
        printf("Warning: reached MAX=%d while reading %s (some numbers may be ignored)\n", MAX, name);
    }
    return 1;
}

static void sort_asc(int a[], int n) {  // selection sort
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[min]) min = j;
        }
        int t = a[i]; a[i] = a[min]; a[min] = t;
    }
}

static void print_list(const int a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d", a[i]);
        if (i + 1 < n) printf(" ");
    }
    printf("\n");
}

static void process(const char *infile, FILE *out) {
    int a[MAX], n;

    printf("\n=== %s (before sort) ===\n", infile);
    if (!read_ints(infile, a, &n)) return;
    print_list(a, n);

    sort_asc(a, n);

    printf("=== %s (after sort) ===\n", infile);
    print_list(a, n);

    fprintf(out, "\n--- Sorted output from %s ---\n", infile);
    for (int i = 0; i < n; i++) fprintf(out, "%d\n", a[i]);
}

int main(void) {
    printf("=== sorted.txt (before appending) ===\n");
    display_file("sorted.txt");
    printf("\n");

    FILE *out = fopen("sorted.txt", "a");
    if (!out) { perror("sorted.txt"); return 1; }

    process("int1.txt", out);
    process("int2.txt", out);

    fclose(out);

    printf("\n=== sorted.txt (after appending) ===\n");
    display_file("sorted.txt");
    printf("\n");

    return 0;
}