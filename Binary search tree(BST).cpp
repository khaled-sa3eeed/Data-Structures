#include <iostream>
#include <queue>
using namespace std;

struct Node
{
    int data;
    Node* left;
    Node* right;

    Node(int value)
    {
        data = value;
        left = right = nullptr;
    }
};

Node* insert(Node* root, int value)
{
    if (root == nullptr)
    {
        root = new Node(value);
        return root;
    }

    if (value < root->data) { root->left = insert(root->left, value); }
    else if (value > root->data) { root->right = insert(root->right, value); }

    return root;
}

bool search(Node* root, int key)
{
    Node* curr = root;
    while (curr != nullptr)
    {
        if (key == curr->data) { return true; }
        else if (key < curr->data) { curr = curr->left; }
        else { curr = curr->right; }
    }
    return false;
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
    Node* root = nullptr;

    // 50, 30, 70, 20, 40, 60, 80
    root = insert(root, 50);
    insert(root, 30);
    insert(root, 70);
    insert(root, 20);
    insert(root, 40);
    insert(root, 60);
    insert(root, 80);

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
    

    int key = 40;
    if (search(root, key))
    {
        cout << key << " found in the BST." << endl;
    }
    else
    {
        cout << key << " NOT found in the BST." << endl;
    }

    key = 99;
    if (search(root, key))
    {
        cout << key << " found in the BST." << endl;
    }
    else
    {
        cout << key << " NOT found in the BST." << endl;
    }
    return 0;
}
