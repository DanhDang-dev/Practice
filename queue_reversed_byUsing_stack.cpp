#include <iostream>
#include <stack>
using namespace std;

struct Node{
    int data;
    Node* next;
};
struct Queue{
    Node* front;
    Node* rear;
};

void createQueue(Queue& q){
    q.front = nullptr;
    q.rear = nullptr;
}

bool isEmpty(Queue& q){
    if(q.front == nullptr){
        return true;
    }

    return false;
}

void enQueue(Queue& q, int x){
    Node* p = new Node;

    p->data = x;
    p->next = nullptr;

    if(isEmpty(q)){
        q.front = q.rear = p;
    }
    else{
        q.rear->next = p;
        q.rear = p;
    }
}

bool deQueue(Queue& q, int &x){
    Node* p = q.front;

    if(!isEmpty(q)){
        x = p->data;
        q.front = q.front->next;

        if(q.front == nullptr){
            q.rear = nullptr;
        }

        return true;
    }

    return false;
}

void printQueue(Queue& q){
    if(isEmpty(q)){
        cout << "queue rong" << '\n';
    }
    else{
        Node* p = q.front;

        while(p != nullptr){
            cout << p->data << ' ';
            p = p->next;
        }
    }

    cout << '\n';
}

int main()
{
    int n;
    cin >> n;

    Queue q;

    createQueue(q);

    for(int i = 1; i <= n; i++){
        enQueue(q, i);
    }

    printQueue(q);

    int x;
    stack<int> s;

    while(deQueue(q, x)){
        s.push(x);
    }

    while(!s.empty()){
        cout << s.top() << ' ';
        s.pop();
    }

    return 0;
}