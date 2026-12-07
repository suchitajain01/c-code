#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    int h;
};

// Function declarations
int Height(Node* T);
int BalanceFactor(Node* T);
Node* RotateLeft(Node* x);
Node* RotateRight(Node* x);
Node* LL(Node* T);
Node* RR(Node* T);
Node* LR(Node* T);
Node* RL(Node* T);
Node* BSTInsert(Node* root, int x);
void InOrderTransversal(Node* t);


// Left Rotation
Node* RotateLeft(Node* x)
{
    Node* y = x->right;
    Node* z = y->left;

    y->left = x;
    x->right = z;

    // Update heights
    x->h = Height(x);
    y->h = Height(y);

    return y;
}


// Right Rotation
Node* RotateRight(Node* x)
{
    Node* y = x->left;
    Node* z = y->right;

    y->right = x;
    x->left = z;

    // Update heights
    x->h = Height(x);
    y->h = Height(y);

    return y;
}


// Inorder Traversal
void InOrderTransversal(Node* t)
{
    if (t != nullptr)
    {
        InOrderTransversal(t->left);
        cout << t->data << " ";
        InOrderTransversal(t->right);
    }
}


// LL Rotation
Node* LL(Node* T)
{
    T = RotateRight(T);
    return T;
}


// RR Rotation
Node* RR(Node* T)
{
    T = RotateLeft(T);
    return T;
}


// LR Rotation
Node* LR(Node* T)
{
    Node* y = T->left;
    Node* z = RotateLeft(y);

    T->left = z;
    T = RotateRight(T);

    return T;
}


// RL Rotation
Node* RL(Node* T)
{
    Node* y = T->right;
    Node* z = RotateRight(y);

    T->right = z;
    T = RotateLeft(T);

    return T;
}


// Height Calculation
int Height(Node* T)
{
    if (T == nullptr)
        return -1;

    int lh = Height(T->left);
    int rh = Height(T->right);

    return (lh > rh ? lh : rh) + 1;
}


// Balance Factor
int BalanceFactor(Node* T)
{
    if (T == nullptr)
        return 0;

    return Height(T->left) - Height(T->right);
}


// AVL Insertion
Node* BSTInsert(Node* root, int x)
{
    if (root == nullptr)
    {
        Node* newNode = new Node();

        newNode->data = x;
        newNode->left = nullptr;
        newNode->right = nullptr;
        newNode->h = 0;

        return newNode;
    }

    if (x < root->data)
    {
        root->left = BSTInsert(root->left, x);
    }
    else if (x > root->data)
    {
        root->right = BSTInsert(root->right, x);
    }
    else
    {
        return root;  // Duplicate values are not inserted
    }

    // Update height
    root->h = Height(root);

    // Calculate balance factor
    int bf = BalanceFactor(root);

    // LL Case
    if (bf > 1 && x < root->left->data)
    {
        root = LL(root);
    }

    // LR Case
    else if (bf > 1 && x > root->left->data)
    {
        root = LR(root);
    }

    // RR Case
    else if (bf < -1 && x > root->right->data)
    {
        root = RR(root);
    }

    // RL Case
    else if (bf < -1 && x < root->right->data)
    {
        root = RL(root);
    }

    return root;
}


// Main Function
int main()
{
    Node* root = nullptr;

    root = BSTInsert(root, 30);
    root = BSTInsert(root, 20);
    root = BSTInsert(root, 10);

    cout << "Inorder Traversal: ";
    InOrderTransversal(root);

    cout << endl;

    cout << "Height of tree: " << Height(root) << endl;
    cout << "Balance Factor of root: " << BalanceFactor(root) << endl;

    return 0;
}