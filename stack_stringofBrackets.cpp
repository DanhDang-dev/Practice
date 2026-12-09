#include <iostream>
using namespace std;

struct stackNode{
    char data;
    stackNode* next;
};

stackNode* newNode(int x){
    stackNode* p = new stackNode();

    p->data = x;
    p->next = nullptr;

    return p;
}

bool isEmpty(stackNode* root){
    return root == nullptr;
}

stackNode* push(stackNode* root, int data){
    stackNode* p = newNode(data);

    p->next = root;
    root = p;

    return root;
}

stackNode* pop(stackNode* root){
    if(isEmpty(root)){
        return nullptr;
    };

    stackNode* temp = new stackNode();
    
    temp = root;
    root = root->next;

    delete temp;

    return root;
}

char peek(stackNode* root){
    if(isEmpty(root)){
        return '0';
    }

    return root->data;
}

bool check(stackNode* root, char b[], int n){
    for(int i = 0; i < n; i++){
        if(b[i] == '{' || b[i] == '[' || b[i] == '('){
            root = push(root, b[i]);
        }
        else{
            if(root == nullptr){
                return false;
            }
            
            char a = peek(root);

            if(a == '(' && b[i] == ')'){
                root = pop(root);
            }
            else if(a == '[' && b[i] == ']'){
                root = pop(root);

            }     
            else if(a == '{' && b[i] == '}'){
                root = pop(root);
            }          
            else{
                return false;
            }          
        }
    }

    if(root == nullptr){
        return true;
    }
    else{
        return false;
    }
}


int main()
{
    stackNode* root = nullptr;

    int n = 6;

    char b[n] = {'{', '[', '(', ')', ']', ')'};

    if(check(root, b, n)){
        cout << "hop le";
    }
    else{
        cout << "0 hop le";
    }

    return 0;
}