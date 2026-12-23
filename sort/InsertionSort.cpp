#include "iostream"

#define ARR {11, 12, 13, 5, 6}
#define n 5

void execute() {

    int a[] = ARR;

    for (int i = 1; i < n; ++i) {
        int j = i - 1;
        int temp = a[i];
        while(temp < a[j] && j >= 0) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = temp;
    }

}

int main() {

    execute();

    return 0;
}