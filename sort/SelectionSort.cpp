#include "iostream"

#define ARR {64, 25, 12, 22, 11};
#define n 5

void execute() {

    int a[] = ARR;

    for (int i = 0; i < n - 1; ++i) {
        int min_idx = i;
        for (int j = i + 1; j < n; ++j) {
            if (a[j] < a[min_idx]) {
                min_idx = j;
            }
        }
        int tmp = a[min_idx];
        a[min_idx] = a[i];
        a[i] = tmp;
    }

}

int main() {

    execute();

    return 0;
}