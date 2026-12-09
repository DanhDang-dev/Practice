#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* next;
};

struct List{
    Node* head;
    Node* tail;
};

void createEmptyList(List& l){
    l.head = nullptr;
    l.tail = nullptr;
}

void addNode(List& l, int x){
    Node* p = new Node();

    p->data = x;
    p->next = nullptr;

    if(l.head == nullptr){
        l.head = p;
        l.tail = p;
    }
    else{
        p->next = l.head;
        l.head = p;
    }
}

void OddnEven(List& l, List& odd, List& even){
    Node* p = l.head;

    while(p != nullptr){
        if(p->data % 2 == 0){
            addNode(even, p->data);
        }
        else{
            addNode(odd, p->data);
        }

        p = p->next;
    }
}

int sum(List& l){
    Node* p = l.head;
    
    int sum = 0;
    while(p != nullptr){
        sum += p->data;
        p = p->next;
    }

    return sum;
}

void printList(List& l){
    if(l.head == nullptr){
        cout << "Empty list" << endl;
    }
    else{
        Node* p = l.head;

        while(p != nullptr){
            cout << p->data << ' ';
            p = p->next;
        }
    }

    cout << endl;
}

int main()
{
    int a[7] = {3, 8, 5, 2, 7, 10, 1};

    List l;
    List even;
    List odd;

    createEmptyList(l);
    createEmptyList(even);
    createEmptyList(odd);

    
    for(int i = 0; i < 7; i++){
        addNode(l, a[i]);
    }

    OddnEven(l, odd, even);

    cout << "Odd: ";
    printList(odd);

    cout << '\n';

    cout << "Even: ";
    printList(even);

    cout << '\n';

    cout << "Sum of odd: " << sum(odd) << '\n';
    cout << "Sum of even: " << sum(even) << '\n';

    return 0;
}