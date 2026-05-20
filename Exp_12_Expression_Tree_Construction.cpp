#include <iostream>
#include <stack>
using namespace std;
struct Node
{
    char data;
    Node* left;
    Node* right;
};
Node* createNode(char value)
{
    Node* newNode = new Node();
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}
bool isOperator(char c)
{
    return (c == '+' || c == '-' || c == '*' || c == '/');
}
Node* constructTree(string postfix)
{
    stack<Node*> st;

    for (int i = 0; i < postfix.length(); i++)
    {
        char ch = postfix[i];

        if (!isOperator(ch))
        {
            st.push(createNode(ch));
        }
        else
        {
            Node* opNode = createNode(ch);

            Node* right = st.top(); st.pop();
            Node* left = st.top(); st.pop();

            opNode->left = left;
            opNode->right = right;

            st.push(opNode);
        }
    }

    return st.top();
}
void inorder(Node* root)
{
    if (root == NULL)
        return;

    if (isOperator(root->data))
        cout << "(";

    inorder(root->left);
    cout << root->data;
    inorder(root->right);

    if (isOperator(root->data))
        cout << ")";
}
int main()
{
    string postfix;

    cout << "Enter postfix expression: ";
    cin >> postfix;

    Node* root = constructTree(postfix);

    cout << "Inorder Expression: ";
    inorder(root);

    return 0;
}