#include <iostream>
using namespace std;

struct Node{
    char data;
    Node* left;
    Node* right;
};

struct Tree{
    Node* root;
};

void createTree(Tree &t){
    t.root = nullptr;
}

Node* createNode(int x){
    Node* p = new Node();
    
    p->data = x;
    p->left = nullptr;
    p->right = nullptr;

    return p;
}

Node* insertNode(Node* root, int x){
    if(root == nullptr){
        return createNode(x);
    }

    if(x < root->data){
        root->left = insertNode(root->left, x);
    }

    if(x > root->data){
        root->right = insertNode(root->right, x);
    }

    return root;
}

//đếm số node có 2 node con
int count(Node* root){
    if(root == nullptr){
        return 0;
    }

    int current;
    if(root->left != nullptr && root->right != nullptr){
        current = 1;
    }

    return current + count(root->left) + count(root->right);

}


int main()
{
    Tree t;    

    createTree(t);

    char a[] = {'I', 'S', 'G', 'L', 'X', 'V', 'A', 'T', 'E', 'R', 'H', 'Y'};
    int size = sizeof(a)/sizeof(a[0]);

    for(int i = 0; i < size; i++){
        t.root = insertNode(t.root, a[i]);
    }


    return 0;
}