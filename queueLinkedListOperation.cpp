// program
#include <iostream>
using namespace std;
class node {
public:
    int info;
    node *next;
    node(int data) {
        info = data;
        next = NULL;
    }
};
node *front = NULL;
node *rear = NULL;
bool isEmpty() {
    return front == NULL;
}
void enqueue(int data) {
    node *newNode = new node(data);
    if (isEmpty()) {
        front = rear = newNode;
    } 
    else {
        rear->next = newNode;
        rear = newNode;
    }
}
void dequeue() {
    if (isEmpty()) {
        cout << "Queue is Empty" << endl;
        return;
    }
    node *temp = front;
    front = front->next;
    if (front == NULL) {
        rear = NULL;
    }
    delete temp;
}
void traverse() {
    if (isEmpty()) {
        cout << "Empty Queue" << endl;
        return;
    }
    node *temp = front;
    while (temp != NULL) {
        cout << temp->info << " ";
        temp = temp->next;
    }
    cout << endl;
    cout << "front = " << front->info << endl;
    cout << "rear = " << rear->info << endl;
}
int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    cout << "Queue: ";
    traverse();
    dequeue();
    cout << "\nAfter dequeue:" << endl;
    traverse();
    return 0;
}