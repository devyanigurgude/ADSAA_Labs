#include <iostream>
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
int main()
{
    int rootData, leftData, rightData;

    cout << "Enter root node value: ";
    cin >> rootData;

    Node* root = createNode(rootData);

    cout << "Enter left child of root: ";
    cin >> leftData;

    root->left = createNode(leftData);

    cout << "Enter right child of root: ";
    cin >> rightData;

    root->right = createNode(rightData);

    cout << "\nBinary Tree Created Successfully\n";

    cout << "Root Node: " << root->data << endl;
    cout << "Left Child: " << root->left->data << endl;
    cout << "Right Child: " << root->right->data << endl;

    return 0;
}