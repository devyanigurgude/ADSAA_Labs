#include <iostream>
#include <stack>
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
void inorder(Node* root)
{
    stack<Node*> st;
    Node* curr = root;

    while (curr != NULL || !st.empty())
    {
        while (curr != NULL)
        {
            st.push(curr);
            curr = curr->left;
        }

        curr = st.top();
        st.pop();

        cout << curr->data << " ";

        curr = curr->right;
    }
}
void preorder(Node* root)
{
    if (root == NULL) return;

    stack<Node*> st;
    st.push(root);

    while (!st.empty())
    {
        Node* curr = st.top();
        st.pop();

        cout << curr->data << " ";

        if (curr->right)
            st.push(curr->right);

        if (curr->left)
            st.push(curr->left);
    }
}
void postorder(Node* root)
{
    if (root == NULL) return;

    stack<Node*> st1, st2;
    st1.push(root);

    while (!st1.empty())
    {
        Node* curr = st1.top();
        st1.pop();

        st2.push(curr);

        if (curr->left)
            st1.push(curr->left);

        if (curr->right)
            st1.push(curr->right);
    }

    while (!st2.empty())
    {
        cout << st2.top()->data << " ";
        st2.pop();
    }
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

    cout << "\nInorder Traversal: ";
    inorder(root);

    cout << "\nPreorder Traversal: ";
    preorder(root);

    cout << "\nPostorder Traversal: ";
    postorder(root);

    return 0;
}