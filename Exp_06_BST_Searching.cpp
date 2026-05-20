#include <iostream>
#include <string>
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
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}
Node* insert(Node* root, int value)
{
    if (root == NULL)
        return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);
    else if (value > root->data)
        root->right = insert(root->right, value);

    return root;
}
Node* search(Node* root, int key, string path)
{
    if (root == NULL)
    {
        cout << "Element not found\n";
        return NULL;
    }

    path += to_string(root->data) + " -> ";

    if (root->data == key)
    {
        cout << "Element " << key << " found" << endl;
        cout << "Location: " << path <<"end"<< endl;
        return root;
    }

    if (key < root->data)
        return search(root->left, key, path);

    return search(root->right, key, path);
}
void inorder(Node* root)
{
    if (root == NULL)
        return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}
int main()
{
    Node* root = NULL;
    int n, value, key;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter values:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> value;
        root = insert(root, value);
    }

    cout << "Inorder Traversal (BST): ";
    inorder(root);
    cout << endl;

    cout << "Enter key to search: ";
    cin >> key;

    Node* result = search(root, key," ");

    return 0;
}