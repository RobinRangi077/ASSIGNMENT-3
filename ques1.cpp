#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> stack; 
    int choice, value;

    do {
        cout << "\nMenu:\n";
        cout << "1. Push\n2. Pop\n3. Peek\n4. Display\n5. isEmpty\n6. isFull\n0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: // Push
                cout << "Enter value to push: ";
                cin >> value;
                stack.push_back(value);
                cout << value << " pushed." << endl;
                break;

            case 2: // Pop
                if (stack.empty()) {
                    cout << "Stack Underflow! Cannot pop." << endl;
                } else {
                    cout << stack.back() << " popped." << endl;
                    stack.pop_back();
                }
                break;

            case 3: // Peek
                if (stack.empty()) {
                    cout << "Stack is empty." << endl;
                } else {
                    cout << "Top element is: " << stack.back() << endl;
                }
                break;

            case 4: // Display
                if (stack.empty()) {
                    cout << "Stack is empty." << endl;
                } else {
                    cout << "Stack elements (top to bottom): ";
                    for (int i = (int)stack.size() - 1; i >= 0; i--) {
                        cout << stack[i] << " ";
                    }
                    cout << endl;
                }
                break;

            case 5: // isEmpty
                if (stack.empty()) {
                    cout << "Stack is empty." << endl;
                } else {
                    cout << "Stack is not empty." << endl;
                }
                break;

            case 6: // isFull
               
                cout << "Stack is never full (using vector)." << endl;
                break;

            case 0: // Exit
                cout << "Exiting program." << endl;
                break;

            default:
                cout << "Invalid choice! Try again." << endl;
        }
    } while (choice != 0);

    return 0;
}