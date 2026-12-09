#include <iostream>
using namespace std;

const int MAX = 1000;

struct Queue{
    int a[MAX];
    int front;
    int rear;
};

void createQueue(Queue& q){
    q.front = -1;
    q.rear = -1;
}

bool isEmpty(Queue& q){
    if(q.front == -1){
        return true;
    }

    return false;
}

bool isFull(Queue& q){
    if(q.rear - q.front + 1 == MAX){
        return true;
    }

    return false;
}

void enQueue(Queue& q, int x){
    int f, r;

    if(isFull(q)){
        cout << "queue day" << '\n';
        return;
    }
    else{
        if(isEmpty(q)){
            q.front = 0;
            q.rear = -1;
        }
        if(q.rear == MAX - 1){
            f = q.front;
            r = q.rear;

            for(int i = f; i <= r; i++){
                q.a[i - f] = q.a[i];
            }

            q.front = 0;
            q.rear = r - f;
        }

        q.rear++;
        q.a[q.rear] = x;
    }
}

bool deQueue(Queue& q, int &x){
    if(!isEmpty(q)){
        x = q.a[q.front];
        q.front++;

        if(q.front > q.rear){
            q.front  = -1;
            q.rear = -1;
        }

        return true;
    }

    cout << "queue 0 co ai" << '\n';

    return false;
}

int main()
{
    Queue q;

    createQueue(q);

    int n;
    cin >> n;

    for(int i = 1; i <= n; i++){
        enQueue(q, i);
    }

    for(int i = q.front; i < q.rear - q.front + 1; i++){
        cout << "them khach hang: " << q.a[i] << '\n';
    }

    cout << "phuc vu khach hang: " << q.a[q.front] << '\n';

    int x;

    deQueue(q, x);

    cout << "so luong khach hang dang cho:\n";

    for(int i = q.front; i <= q.rear - q.front + 1; i++){
        cout << q.a[i] << ' ';
    }

    return 0;
}