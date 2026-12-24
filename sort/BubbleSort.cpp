#include "iostream"

#define ARR {5, 3, 8, 4, 2, 6};

void execute() {

    int a[] = ARR;
    int n = sizeof(a) / sizeof(a[0]);

    bool swapped = false;

    for (int i = 0; i < n - 1; ++i) {
        if (a[i] > a[i + 1]) {
            int tmp = a[i];
            a[i] = a[i + 1];
            a[i + 1] = tmp;
            swapped = true;
        }
        if (i == n - 2 && swapped) {
            i = -1;
            swapped = false;
        }
    }

}

int main() {

    execute();

    return 0;
}