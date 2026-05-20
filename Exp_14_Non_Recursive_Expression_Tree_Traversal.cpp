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
            Node* op = createNode(ch);

            Node* right = st.top(); st.pop();
            Node* left = st.top(); st.pop();

            op->left = left;
            op->right = right;

            st.push(op);
        }
    }

    return st.top();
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

        cout << curr->data;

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

        cout << curr->data;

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
        cout << st2.top()->data;
        st2.pop();
    }
}

int main()
{
    string postfix;

    cout << "Enter postfix expression: ";
    cin >> postfix;

    Node* root = constructTree(postfix);

    cout << "\nInorder: ";
    inorder(root);

    cout << "\nPreorder: ";
    preorder(root);

    cout << "\nPostorder: ";
    postorder(root);

    return 0;
}