#include <iostream>
#include <climits>
using namespace std;

struct stackNode{
    int data;
    stackNode* next;
};

stackNode* newNode(int x){
    stackNode* p = new stackNode();
    
    p->data = x;
    p->next = nullptr;

    return p;
}

bool isEmpty(stackNode* root){
    return !root;
}

stackNode* push(stackNode* root, int x){
    stackNode* p = newNode(x);

    p->next = root;
    root = p;

    return root;
}

stackNode* pop(stackNode* root){
    if(isEmpty(root)){
        return nullptr;
    }

    stackNode* temp = root;
    root = root->next;

    delete temp;

    return root;
}

int peek(stackNode* root){
    if(isEmpty(root)){
        return INT_MIN;
    }

    return root->data;
}

void convert(stackNode* root, int n){
    int mod;

    while(n > 0){
        mod = n % 2;
        n = n / 2;

        root = push(root, mod);
    }

    while(root != nullptr){
        cout << peek(root);
        root = pop(root);
    }
}

int main()
{
    int n;
    cin >> n;

    stackNode* root = nullptr;

    convert(root, n);

    return 0;
}