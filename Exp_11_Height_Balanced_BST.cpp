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
Node* insert(Node* root, int value)
{
    if (root == NULL)
        return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);
    else
        root->right = insert(root->right, value);

    return root;
}
int height(Node* root)
{
    if (root == NULL)
        return 0;

    return 1 + max(height(root->left), height(root->right));
}
bool isBalanced(Node* root)
{
    if (root == NULL)
        return true;

    int lh = height(root->left);
    int rh = height(root->right);

    int diff = abs(lh - rh);

    if (diff > 1)
        return false;

    return isBalanced(root->left) && isBalanced(root->right);
}
int main()
{
    Node* root = NULL;
    int n, value;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter values:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> value;
        root = insert(root, value);
    }

    if (isBalanced(root))
        cout << "Tree is Height Balanced" << endl;
    else
        cout << "Tree is Not Height Balanced" << endl;

    return 0;
}