/**
 * Write a program to implement a stack using an array with the following operations:
 * 1. PUSH
 * 2. POP
 * 3. DISPLAY
 */
#include <iostream>
using namespace std;
 
class Stack {
private:
    int stack[MAX];
    int top;

public:

    Stack() {
        top = -1;
    }

    void push(int value) {
        if (top == MAX - 1) {
            cout << "Overflow" << endl;
        } else {
            stack[++top] = value;
            cout <<  value <<  endl;
        }
    }

    void pop() {
        if (top == -1) {
            cout << "Underflow" << endl;
        } else {
            cout << stack[top--] << endl;
        }
    }

    void display() {
        if (top == -1) {
            cout << "Stack empty." << endl;
        } else {
            cout << "elements:";
            for (int i = top; i >= 0; i--) {
                cout << stack[i] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.display();
    s.pop();
    s.display();
    return 0;
}
