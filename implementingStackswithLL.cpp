#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
        Node* next ; int val ;
        Node(int val){
            this->val = val ;
            next = nullptr ;
        }
};

class Stack{
    private: 
        Node* top; 
    public:
        Stack(){
            top = nullptr ;
        }

        bool isEmpty(){
            return top == nullptr;
        }

        void push(int value){
            Node* newNode = new Node(value) ;
            newNode->next = top ;
            top = newNode; 
            cout<< "Pushed " << value << " onto the stack." << endl;
        }

        void pop(){
            if(isEmpty()){
                cout << "Stack is empty. Cannot pop." << endl;
                return;
            }
            Node* temp = top ;
            cout << "Popped " << top->val << " from the stack." << endl;
            top = top->next ;
            delete temp;
        }

        int peek(){
            if(isEmpty()){
                cout << "Stack is empty. Cannot peek." << endl;
                return -1; 
            }
            return top->val;
        }

        void display() {
            if (isEmpty()) {
                cout << "Stack is empty.\n";
                return;
            }
            cout << "Stack elements (top to bottom): ";
            Node* current = top;
            while (current != nullptr) {
                cout << current->val << " ";
                current = current->next;
            }
            cout << endl;
        }
};

int main(){
    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);

    s.display();

    cout << "Top element: " << s.peek() << endl;

    s.pop();
    s.display(); 
    return 0;
}