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
    if(x < root->data){
        root->left = insertNode(root->left, x);
    }
    if(x > root->data){
        root->right = insertNode(root->right, x);
    }

    return root;
}

bool searchNode(Node* root, int x){
    if(root == nullptr){
        return false;
    }

    if(root->data == x){
        return true;
    }

    if(x < root->data){
        return searchNode(root->left, x);
    }
    if(x > root->data){
        return searchNode(root->right, x);
    }

    return false;
}

int max(Node* root){
    while(root->right != nullptr){
        root = root->right;
    }

    return root->data;
}

int min(Node* root){
    while(root->left != nullptr){
        root = root->left;
    }

    return root->data;
}

Node* deleteNode(Node* root, int x){
    if(root == nullptr){
        return nullptr;
    }

    if(x < root->data){
        root->left = deleteNode(root->left, x);
    }
    else if(x > root->data){
        root->right = deleteNode(root->right, x);
    }
    else{
        if(root->left == nullptr){
            Node* temp = root->right;

            delete root;

            return temp;
        }
        else if(root->right == nullptr){
            Node* temp = root->left;

            delete root;

            return temp;
        }
        else{
            Node* temp = root->left;

            while(temp->right != nullptr){
                temp = temp->right;
            }

            root->data = temp->data;

            root->left = deleteNode(root->left, temp->data);
        }
    }

    return root;
}

int countNodes(Node* root){
    if(root == nullptr){
        return 0;
    }

    return 1 + countNodes(root->left) + countNodes(root->right);
}

void LNR(Node* root){
    if(root != nullptr){
        LNR(root->left);

        cout << root->data << ' ';

        LNR(root->right);
    }
}

void NLR(Node* root){
    if(root != nullptr){
        cout << root->data << ' ';

        NLR(root->right);

        NLR(root->left);
    }
}

int main()
{   
    Tree t;

    createTree(t);

    int a[] = {8, 3, 10, 1, 6, 14, 4, 7};
    int size = sizeof(a) / sizeof(a[0]);

    for(int i = 0; i < size; i++){
        t.root = insertNode(t.root, a[i]);
    }

    cout << "max: " << max(t.root) << '\n';
    cout << "min: " << min(t.root) << '\n';
    cout << "sum of node: " << countNodes(t.root) << '\n';
    cout << "LNR: ";
    LNR(t.root);
    cout << '\n';

    return 0;
}