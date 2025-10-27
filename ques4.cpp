#include <iostream>
#include <stack>
using namespace std;

int main() {
    string infix, postfix = "";
    stack<char> s;
    cout << "Enter an infix expression :  ";
    cin >> infix;

    for (int i = 0; i < infix.length(); i++) {
        char ch = infix[i];

        if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z') || (ch >= '0' && ch <= '9')) {
            postfix += ch;
        }
        else if (ch == '(') {
            s.push(ch);
        } 
        else if (ch == ')') {
            while (!s.empty() && s.top() != '(') {
                postfix += s.top();
                s.pop();
            }
            if (!s.empty()) s.pop(); 
        }

        else {
            int currPrec;
            if (ch == '+' || ch == '-') currPrec = 1;
            else if (ch == '*' || ch == '/') currPrec = 2;
            else currPrec = 0;

            while (!s.empty()) {
                char top = s.top();
                int topPrec;
                if (top == '+' || top == '-') topPrec = 1;
                else if (top == '*' || top == '/') topPrec = 2;
                else topPrec = 0;

                if (topPrec >= currPrec && top != '(') {
                    postfix += top;
                    s.pop();
                } else {
                    break;
                }
            }
            s.push(ch);
        }
    }
    while (!s.empty()) {
        postfix += s.top();
        s.pop();
    }

    cout << "Postfix expression: " << postfix << endl;

    return 0;
}