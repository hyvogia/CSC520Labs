#include <stack>
#include <iostream>

using namespace std;

int main() {
    stack<char> stack;
    string word = "Some word with n letters in it";

    for(int i = 0; i < word.length(); i++) {
        stack.push(word[i]);
    }

    string revWord;
    while (!stack.empty()) {
        revWord += stack.top();
        stack.pop();
    }

    cout << word << " in reverse is " << revWord << endl;
}
