#include <iostream>
#include <stack>
using namespace std;

int main() {
    string expr;
    cout << "Enter an expression: ";
    cin >> expr;  

    stack<char> s;
    bool balanced = true;

    for (int i = 0; i < expr.length(); i++) {
        if (expr[i] == '(') {
            s.push('(');
        } else if (expr[i] == ')') {
            if (s.empty()) {
                balanced = false;
                break;
            }
            s.pop();
        }
    }

    if (!s.empty()) balanced = false;

    if (balanced)
        cout << "Parentheses are balanced\n";
    else
        cout << "Parentheses are NOT balanced\n";

    return 0;
}