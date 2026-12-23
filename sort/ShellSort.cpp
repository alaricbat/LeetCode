#include "iostream"

#define ARR {7, 3, 8, 2, 6, 1, 5, 4};
#define n 8

void execute() {

    int a[] = ARR;

    for (int gap = n / 2; gap > 0; gap /= 2) {
         for (int i = 0; i < n - gap; ++i) {
             int temp = a[i + gap];
             int j = i;
             while (j >= 0 && temp < a[j]) {

                 a[j + gap] = a[j];
                 j -= gap;
             }
             a[j + gap] = temp;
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