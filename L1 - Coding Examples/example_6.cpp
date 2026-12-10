#include <cstdlib>
#include <queue>
#include <vector>
#include <functional>
#include <iostream>

using namespace std;

int main() {
    priority_queue<int, vector<int>, greater<int>> minHeap;
    
    int n = 300;
    for(int i = 0; i < n; i++) {
        minHeap.push(rand() * n);
    }

    cout << "Numbers: " << endl;
    while (!minHeap.empty()) {
        cout << minHeap.top() << " ";
        minHeap.pop();
    }
    cout << endl;
}
