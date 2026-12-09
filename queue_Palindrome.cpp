#include <iostream>
using namespace std;

const int MAX = 10000;

struct Queue{
    int a[MAX];
    int front;
    int rear;
};

//khởi tạo queue
void createQueue(Queue& q){
    q.front = -1;
    q.rear = -1;
}

//kiểm tra queue rỗng
bool isEmpty(Queue& q){
    if(q.front == -1){
        return true;
    }
    else{
        return false;
    }
}

//kiểm tra queue đầy
bool isFull(Queue& q){
    if(q.rear - q.front + 1 == MAX){
        return true;
    }

    return false;
}

//thêm một phần tử vào queue
void enQueue(Queue& q, int x){
    int f, r;

    if(isFull(q)){
        cout << "Queue da full" << '\n';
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
    }

    q.rear++;
    q.a[q.rear] = x;
}

//lấy một phần tử ra khỏi queue
bool deQueue(Queue& q, int& x){
    if(!isEmpty(q)){
        x = q.a[q.front];
        q.front++;

        if(q.front > q.rear){
            q.front = -1;
            q.rear = -1;
        }
        
        return true;
    }

    cout << "queue rong" << '\n';
     
    return false;
}

//Palindrome
bool isPalindrome(Queue& q, int size){
    size = q.rear - q.front + 1;
    int mid = size/2;

    if(size % 2 != 0){
        for(int i = 0; i < mid; i++){
            int j = q.rear - i;

            if(q.a[i] != q.a[j]){
                return false;
            }
        }

        return true;
    }
    else{
        for(int i = 0; i < mid; i++){
            int j = q.rear - i;

            if(q.a[q.front + i] != q.a[j]){
                return false;
            }
        }

        return true;     
    }
}

int main(){
    Queue q;

    createQueue(q);

    enQueue(q, 1);
    enQueue(q, 2);
    enQueue(q, 3);
    enQueue(q, 2);
    enQueue(q, 1);
    
    int size;

    if(isPalindrome(q, size)){
        cout << "chuoi doi xung";
    }
    else{
        cout << "chuoi 0 doi xung";
    }

    return 0;
}