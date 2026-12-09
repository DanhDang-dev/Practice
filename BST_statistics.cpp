#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;
};

struct Tree{
    Node* root;
};

void createTree(Tree& t){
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
    else if(x < root->data){
        root->left = insertNode(root->left, x);
    }
    else if(x > root->data){
        root->right = insertNode(root->right, x);
    }

    return root;
}

int sum(Node* root){
    if(root == nullptr){
        return 0;
    }

    return root->data + sum(root->left) + sum(root->right);
}

int countLeafNode(Node* root){
    if(root == nullptr){
        return 0;
    }

    if(root->left == nullptr && root->right == nullptr){
        return 1;
    }

    return countLeafNode(root->right) + countLeafNode(root->left);
}

int countOnlyOneChildNode(Node* root){
    if(root == nullptr){
        return 0;
    }

    if((root->right == nullptr && root->left != nullptr) ||
        root->right != nullptr && root->left == nullptr){
        return 1;
    }

    return countOnlyOneChildNode(root->left) + countOnlyOneChildNode(root->right);
}

int countTwoChildNode(Node* root){
    if(root == nullptr){
        return 0;
    }

    if(root->left != nullptr && root->right != nullptr){
        return 1;
    }

    return countTwoChildNode(root->right) + countTwoChildNode(root->left);
}

int main()
{
    int arr[] = {5, 2, 8, 2, 9, 1};
    int size = sizeof(arr)/sizeof(arr[0]);

    Tree t;

    createTree(t);

    for(int i = 0; i < size; i++){
        t.root = insertNode(t.root, arr[i]);
    }

    cout << "sum: " << sum(t.root) << '\n';
    cout << "sum of leaf node: " << countLeafNode(t.root) << '\n';
    cout << "sum of only one child node: " << countOnlyOneChildNode(t.root) << '\n';   
    cout << "sum of two child nodes: " << countTwoChildNode(t.root) << '\n'; 

    return 0;
}