#include <iostream>
using namespace std;

const int MAX = 10000;

typedef struct{
    int a[MAX];
    int front; //chỉ số phần tử đầu trong Queue
    int rear; //chỉ số phần tử cuối trong Queue
} Queue;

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

void enQueue(Queue& q, char x){
    int f, r;

    if(isFull(q) == true){
        cout << "khong the them" << '\n';
    }
    else{
        if(q.front == -1){
            q.front = 0;
            q.rear = -1;
        }
        if(q.rear == MAX - 1){ //queue đầy ảo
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

bool deQueue(Queue& q, int& x){
    if(isEmpty(q) == 0){
        x = q.a[q.front];
        q.front++;

        if(q.front > q.rear){
            q.front = -1;
            q.rear = -1;
        }

        return 1;
    }

    cout << "queue rong" << '\n';

    return 0;
}

//demerging chan le
void demerging(Queue& q, Queue& q1, Queue& q2){
    int x;

    while(!isEmpty(q)){
        deQueue(q, x);

        if(x % 2 == 0){
            enQueue(q1, x);
        }
        else{
            enQueue(q2, x);
        }
    }
}

void printQueue(Queue& q){
    while(!isEmpty(q)){
        int x;
        deQueue(q, x);
        cout << x << ' ';
    }
     
    cout << '\n';
}

int main()
{
    Queue q, q1, q2;

    createQueue(q);
    createQueue(q1);
    createQueue(q2);

    int a[] = {2, 5, 8, 3, 6, 7};

    for(int i = 0; i < 6; i++){
        enQueue(q, a[i]);
    }

    demerging(q, q1, q2);

    printQueue(q1);
    printQueue(q2);

    return 0;
}