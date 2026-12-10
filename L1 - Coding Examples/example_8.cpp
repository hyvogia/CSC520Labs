#include <iostream>
#include <vector>

using namespace std;

bool sequentialSearch(vector<double> values, double target) {
    // normal implementation here
}

vector<double> selectionSort(vector<double> values) {
    // normal implementation here
}

bool binarySearch(vector<double> values, double target) {
    // normal implementation here
}

void magic(vector<double> values, double target) {
    cout << sequentialSearch(values, target);
    vector<double> sortedValues = selectionSort(values);
    cout << binarySearch(sortedValues, target);
}

int main() {
    vector<double> values = { 56, 34, 8, -9, 0, 100 };
    magic(values, 0);
}
