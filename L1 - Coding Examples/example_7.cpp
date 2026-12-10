#include <iostream>

using namespace std;

bool sequentialSearch(double* values, size_t size, double target) {
    // normal implementation here
}

double* selectionSort(double* values, size_t size) {
    // normal implementation here
}

bool binarySearch(double* values, size_t size, double target) {
    // normal implementation here
}

void magic(double* values, size_t size, double target) {
    cout << sequentialSearch(values, size, target);
    double* sortedValues = selectionSort(values, size);
    cout << binarySearch(sortedValues, size, target);
}

int main() {
    double values[] = { 56, 34, 8, -9, 0, 100 };
    magic(values, sizeof(values) / sizeof(double), 0);
}
