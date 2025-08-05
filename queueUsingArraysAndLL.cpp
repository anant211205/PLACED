#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
        Node* next;
        int val;
        Node(int val) {
            this->val = val;
            next = nullptr;
        }
};

class Queue{
    private:
        Node* front;
        Node* rear;

    public:
        Queue() {
            front = nullptr;
            rear = nullptr;
        }

        bool isEmpty() {
            return front == nullptr;
        }

        void enqueue(int value) {
            Node* newNode = new Node(value);
            if(rear == nullptr){
                front = rear = newNode;
            }else{
                rear->next = newNode;
                rear = newNode;
            }
            cout << "Enqueued " << value << " into the queue." << endl;
        }

        void dequeue() {
            if (isEmpty()) {
                cout << "Queue is empty. Cannot dequeue." << endl;
                return;
            }
            cout << "Dequeued " << front->val << " from the queue." << endl;
            Node* temp = front;
            front = front->next;
            if(front == nullptr){
                rear = nullptr; 
            }
            delete temp;
        }

        int peek() {
            if (isEmpty()) {
                cout << "Queue is empty. Cannot peek." << endl;
                return -1;
            }
            return front->val;
        }

        void display() {
            if (isEmpty()) {
                cout << "Queue is empty.\n";
                return;
            }
            cout << "Queue elements (front to rear): ";
            Node* current = front;
            while (current != nullptr) {
                cout << current->val << " ";
                current = current->next;
            }
            cout << endl;
        }
};

class QueueArr{
    private:
        int* arr ;
        int front ;
        int rear ;

    public: 
        QueueArr(int size = 100){
            arr = new int[size];
            front = -1;
            rear = -1;  
        }

        ~QueueArr() {
            delete[] arr;
        }
        bool isEmpty() {
            return front == -1;
        }   

        bool isFull(int size){
            return rear == size - 1;
        }

        void enqueue(int value){
            if(isFull(100)){
                cout << "Queue overflow. Cannot enqueue " << value << "." << endl;
                return;
            }
            if(rear == -1){
                front = rear = 0 ;
            }else{
                rear++ ;
            }
            arr[rear] = value ;
            cout << "Enqueued " << value << " into the queue." << endl ;
        }

        void dequeue(){
            if(isEmpty()){
                cout << "Queue is empty. Cannot dequeue." << endl;
                return;
            }
            cout << "Dequeued " << arr[front] << " from the queue." << endl;
            if(front == rear){
                front = rear = -1; 
            }else{
                front++;
            }
        }

        int peek(){
            if(isEmpty()){
                cout << "Queue is empty. Cannot peek." << endl;
                return -1;
            }
            return arr[front];
        }

        void display() {
            if (isEmpty()) {
                cout << "Queue is empty.\n";
                return;
            }
            cout << "Queue elements (front to rear): ";
            for (int i = front; i <= rear; i++) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
};

int main(){
    Queue q;
    q.enqueue(10);
    q.enqueue(20);

    q.enqueue(30);
    q.display();
    cout << "Front element is: " << q.peek() << endl;
    q.dequeue();
    q.display();
    q.dequeue();
    q.dequeue();
    q.dequeue(); // Attempt to dequeue from an empty queue
    q.display();


    QueueArr qArr(5);
    qArr.enqueue(1);
    qArr.enqueue(2);
    qArr.enqueue(3);
    qArr.display();
    cout << "Front element is: " << qArr.peek() << endl;
    qArr.dequeue();
    qArr.display();
    qArr.dequeue();
    qArr.dequeue();
    qArr.dequeue(); // Attempt to dequeue from an empty queue   
    qArr.display();
    cout << "Front element is: " << qArr.peek() << endl;
    return 0;
}