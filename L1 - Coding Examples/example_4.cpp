#include <iostream>

using namespace std;

int main() {
    int values[] = getValues();  // retrieve n amount of values in O(n) time
    int n = sizeof(values) / sizeof(int);

    int someProducts = 0;

    for(int i = 2; i < n; i += 3) {
        for(int j = n - 1; j > 1; j /= 3) {
            someProducts += values[i] * values[j];
        }
    }

    cout << "Sum of some products is " << someProducts << endl;
}
