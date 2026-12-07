#include <iostream>
using namespace std;

struct Node {
    int data;
   struct Node* left;
   struct Node* right;

};

Node *makeNode(int x)
{

    struct Node* p = new struct Node;
    p->data = x;
    p->left = nullptr;
    p->right = nullptr;
    return p;

}

Node* BSTInsert (Node* T, int x)
{
    Node* R = makeNode(x);
    Node* P = T;
    Node* Q = NULL;

    if(T == NULL)
    {
        T = R;
        return T;
    }

    while(P!= NULL)
    {
         
        if(x<P->data)
        {

            P = P->left;
        }
        else

        {

            P = P->right;
        }

        if(x<Q->data)

        {
            Q->left = R;
        }
        else
        {
            Q->right = R;
        }

         return T;

    }

}

void Inorder(Node* T)
{
    if(T!=NULL)
    {
        Inorder(T->left);
        cout<<T->data<<" ";
        Inorder(T->right);
    }
}

void Postorder(Node* T)
{
    if(T!=NULL)
    {
        Postorder(T->left);
        Postorder(T->right);
        cout<<T->data<<" ";
    }
}

Node *Minimum(Node *T)
{

while(T->left!=NULL)
{
    T = T->left;
}
return T;

}

Node *Maximum(Node *T)
{
    while(T->right!=NULL)
    {
        T = T->right;
    }

}


int main()
{
    Node* R = nullptr;
    R = makeNode(5);

    R = BSTInsert(R, 3);
   R = BSTInsert(R, 5);
   R = BSTInsert(R, 10);
   R = BSTInsert(R, 12);
   R = BSTInsert(R, 18);
   R = BSTInsert(R,30);
   R = BSTInsert(R, 50);
   R = BSTInsert(R, 80);
   R = BSTInsert(R, 100);
   Inorder(R);
   cout<<endl;

return 0;
    
}