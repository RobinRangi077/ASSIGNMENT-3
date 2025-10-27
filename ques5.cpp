#include <iostream>
#include <stack>
using namespace std;

int main() {
    string postfix;
    cout << "Enter postfix expression : ";
    cin >> postfix;

    stack<int> s;

    for (int i = 0; i < postfix.length(); i++) {
        char ch = postfix[i];

        if (ch >= '0' && ch <= '9') {
            // Convert char digit to int and push
            s.push(ch - '0');
        } else {
            // Operator: pop two operands
            int val2 = s.top(); s.pop();
            int val1 = s.top(); s.pop();

            int result;

            if (ch == '+') result = val1 + val2;
            else if (ch == '-') result = val1 - val2;
            else if (ch == '*') result = val1 * val2;
            else if (ch == '/') result = val1 / val2;

            // Push result back
            s.push(result);
        }
    }

    // Final result is on top of stack
    cout << "Result = " << s.top() << endl;

    return 0;
}
