#include <bits/stdc++.h>
using namespace std;

// stack using array

class Stack{
    private:
        int* arr;
        int top;
        int capacity;

    public:
        Stack(int size = 100) {
            arr = new int[size];
            capacity = size;
            top = -1;
        }

        ~Stack() {
            delete[] arr;
        }

        bool isEmpty() {
            return top == -1;
        }

        void push(int value) {
            if (top == capacity - 1) {
                cout << "Stack overflow. Cannot push " << value << "." << endl;
                return;
            }
            arr[top++] = value;
            cout << "Pushed " << value << " onto the stack." << endl;
        }
        void pop() {
            if (isEmpty()) {
                cout << "Stack is empty. Cannot pop." << endl;
                return;
            }
            cout << "Popped " << arr[top--] << " from the stack." << endl;
        }

        int peek() {
            if (isEmpty()) {
                cout << "Stack is empty. Cannot peek." << endl;
                return -1;
            }
            return arr[top];
        }

        void display() {
            if (isEmpty()) {
                cout << "Stack is empty.\n";
                return;
            }
            cout << "Stack elements (top to bottom): ";
            for (int i = top; i >= 0; i--) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
};

int main(){

    Stack stack(5); // Create a stack with a capacity of 5
    stack.push(10);
    stack.push(20);
    stack.push(30);
    stack.display();
    cout << "Top element is: " << stack.peek() << endl;
    stack.pop();
    stack.display();
    stack.pop();
    stack.pop();
    stack.pop(); // Attempt to pop from an empty stack  
    stack.display(); // Display the stack after popping
    return 0;
}