#include "iostream"

#define ARR {80, 10, 20, 30, 40, 70, 90, 60, 50, 00};

void swap(int *a, int  *b) {
    int t = *a;
    *a = *b;
    *b = t;
}

void execute() {

    int a[] = ARR;

    int n_original = sizeof(a) / sizeof(a[0]);

    int n = 1;
    while (n < n_original) {
        n *= 2;
    }

    for (int R = n; R >= 2; R /= 2) {
        int R_half = R / 2;
        for (int i = 0; i < n / 2; ++i) {
            int pi = i % R_half;
            int offset = (i / R_half) * R;

            int left = pi + offset;
            int right = offset + (R - pi - 1);

            if (right < n_original && a[left] > a[right]) {
                swap(&a[left], &a[right]);
            }
        }
    }

    bool is_swapped;

    while (true) {

        is_swapped = false;

        for (int i = 0; i < n_original - 1; i += 2) {
            if (a[i] > a[i + 1]) {
                swap(&a[i], &a[i + 1]);
                is_swapped = true;
            }
        }

        for (int i = 1; i < n_original - 1; i += 2) {
            if (a[i] > a[i + 1]) {
                swap(&a[i], &a[i + 1]);
                is_swapped = true;
            }
        }

        if (!is_swapped) {
            break;
        }

    }

    for (int i = 0; i < n_original; ++i) {
        printf(" %d ", a[i]);
    }
    printf("\n");

}

int main() {

    execute();

    return 0;

}