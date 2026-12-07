#include <bits/stdc++.h>
using namespace std;

struct Node
{
int data;
Node* left;
Node* right;

Node(int val)
{
data = val;
left = right = NULL;

}

};

void leftView(Node* root)
{
if(root == NULL)
{
return;
}

queue<pair<Node*, int>> q;
map<int,int> m;

q.push({root,0});

while(!q.empty())
{
Node*temp = q.front().first;
int level = q.front().second;

q.pop();

if(m.find(level) == m.end())
{
    m[level] = temp->data;

}

if(temp->left!=NULL)
{
    q.push({temp->left, level + 1});
}

if(temp->right!=NULL)
{
    q.push({temp->right, level + 1});
}

}

for(auto x: m)
{

cout<<x.second<<" ";

}

}

void rightview(Node* root)
{

if(root == NULL)
{
    return;
}
  queue<pair<Node*, int>> q;
    map<int, int> mp;

    q.push({root, 0});

    while (!q.empty()) {
        Node* temp = q.front().first;
        int level = q.front().second;
        q.pop();

        // Update node at every level
        mp[level] = temp->data;

        if (temp->left != NULL)
            q.push({temp->left, level + 1});

        if (temp->right != NULL)
            q.push({temp->right, level + 1});
    }

    for (auto x : mp) {
        cout << x.second << " ";
    }
}

int main()
{
  Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->right = new Node(5);

    root->right->left = new Node(6);
    root->right->right = new Node(7);

    cout << "Left View: ";
    leftView(root);

    return 0;
}






}