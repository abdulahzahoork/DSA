// Stack in Array

#include <iostream>
using namespace std;
#define SIZE 5

class Stack {
private: 
    int arr[SIZE];
    int top;

public: 
    Stack() {
        top = -1;
    }

    // Insert element
    void push(int x) {
        if (top == SIZE-1) {
            cout << "Stack Overflow" << endl;
            return;
        } 

        arr[++top] = x;
    }

    // Remove element
    void pop() {
        if (top == -1) {
            cout << "Stack Underflow" << endl;
            return;
        }

        top--;
    }

    // Get the top element

    void peek() {
        if (top == -1) {
            cout << "Stack is empty" << endl;
            return;
        }

        cout << arr[top] << endl;
    }

    // Check empty
    bool isEmpty() {
        return top == -1;
    }
};


int main() {
    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);

    s.peek();

    s.pop();

    s.peek();

    cout << "Is stack empty? Ans: " << s.isEmpty() << endl;
    return 0;
}