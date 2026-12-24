#include "iostream"

#define ARR {5, 3, 8, 4, 2, 6};

void swap(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}

void execute() {

    int a[] = ARR;
    int n = sizeof(a) / sizeof(a[0]);

    bool swapped;
    for (int i = 0; i < n; ++i) {
        swapped = false;
        for (int j = 0; j < n - i - 1; ++j) {
            if (a[j] > a[j + 1]) {
                swap(&a[j], &a[j + 1]);
                swapped = true;
            }
        }
        if (!swapped) break;
    }

}

int main() {

    execute();

    return 0;
}