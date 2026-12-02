#include <iostream>
#include <queue>
using namespace std;

struct Node
{
    int data;
    Node* left;
    Node* right;
};

Node* createNode(int value)
{
    Node* newNode = new Node();
    newNode->data = value;
    newNode->left = nullptr;
    newNode->right = nullptr;
    return newNode;
}

void preOrder(Node* root)
{
    if (root)
    {
        cout << root->data << ' ';
        preOrder(root->left);
        preOrder(root->right);
    }
}

void inOrder(Node* root)
{
    if (root)
    {
        inOrder(root->left);
        cout << root->data << ' ';
        inOrder(root->right);
    }
}

void postOrder(Node* root)
{
    if (root)
    {
        postOrder(root->left);
        postOrder(root->right);
        cout << root->data << ' ';
    }
}

void BFSorder(Node* root)
{
    if (root == NULL) return;

    queue<Node*> q;
    q.push(root);

    while (!q.empty())
    {
        Node* cur = q.front();
        q.pop();

        if (cur)
        {
            cout << cur->data << ' ';
            if (cur->left) q.push(cur->left);
            if (cur->right) q.push(cur->right);
        }
    }
}

int nodeCount(Node* root)
{
    if (root == nullptr) { return 0; }
    return 1 + nodeCount(root->left) + nodeCount(root->right);
}

int main()
{
    Node* root = createNode(1);

    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);
    root->right->left = createNode(9);
    root->right->right = createNode(10);

    cout << "pre order: ";
    preOrder(root);
    cout << endl;

    cout << "post order: ";
    postOrder(root);
    cout << endl;

    cout << "in order: ";
    inOrder(root);
    cout << endl;

    cout << "BFS order: ";
    BFSorder(root);
    cout << endl;

    cout << "The number of nodes is: " << nodeCount(root);
    cout << endl;
    
    return 0;
}
