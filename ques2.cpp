#include <iostream>
#include <stack>
using namespace std;

int main() {
    string input;
    cout << "Enter a string: ";
    cin >> input;

    stack<char> s;
    for (int i = 0; i < input.length(); i++) {
        s.push(input[i]);
    }

    string reversed = "";
    while (!s.empty()) {
        reversed += s.top();
        s.pop();
    }

    cout << "Reversed string: " << reversed << endl;

    return 0;
}
