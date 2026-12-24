#include "iostream"

#define ARR {3, 2, 3, 8, 5, 6, 4, 1};

void swap(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}

void execute() {

    int a[] = ARR;
    int n = sizeof(a) / sizeof(a[0]);
    bool swapped = true;

    while (swapped) {
        swapped = false;

        for (int i = 0; i < n - 1; i += 2) {
            if (a[i] > a[i + 1]) {
                swap(&a[i], &a[i + 1]);
                swapped = true;
            }
        }

        for (int i = 1; i < n - 1; i += 2) {
            if (a[i] > a[i + 1]) {
                swap(&a[i], &a[i + 1]);
                swapped = true;
            }
        }

    }

    for (int i : a) {
        std::cout << i << " ";
    }
    std::cout << std::endl;
}

int main() {

    execute();

    return 0;
}