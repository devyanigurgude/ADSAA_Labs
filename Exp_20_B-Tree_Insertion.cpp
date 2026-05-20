#include <iostream>
using namespace std;

class Node
{
public:
    int keys[10];
    Node* child[10];
    int n;
    bool leaf;

    Node(bool isLeaf)
    {
        leaf = isLeaf;
        n = 0;

        for (int i = 0; i < 10; i++)
            child[i] = NULL;
    }
};

class BTree
{
    Node* root;
    int t;

public:

    BTree(int degree)
    {
        root = new Node(true);
        t = degree;
    }

    void split(Node* parent, int index, Node* curr)
    {
        Node* newNode = new Node(curr->leaf);

        newNode->n = t - 1;

        for (int i = 0; i < t - 1; i++)
            newNode->keys[i] = curr->keys[i + t];

        if (!curr->leaf)
        {
            for (int i = 0; i < t; i++)
                newNode->child[i] = curr->child[i + t];
        }

        curr->n = t - 1;

        for (int i = parent->n; i >= index + 1; i--)
            parent->child[i + 1] = parent->child[i];

        parent->child[index + 1] = newNode;

        for (int i = parent->n - 1; i >= index; i--)
            parent->keys[i + 1] = parent->keys[i];

        parent->keys[index] = curr->keys[t - 1];

        parent->n++;

        cout << "Node Split, Promoted Key: "
             << parent->keys[index] << endl;
    }

    void insertNonFull(Node* curr, int key)
    {
        int i = curr->n - 1;

        if (curr->leaf)
        {
            while (i >= 0 && key < curr->keys[i])
            {
                curr->keys[i + 1] = curr->keys[i];
                i--;
            }

            curr->keys[i + 1] = key;
            curr->n++;
        }
        else
        {
            while (i >= 0 && key < curr->keys[i])
                i--;

            i++;

            if (curr->child[i]->n == 2 * t - 1)
            {
                split(curr, i, curr->child[i]);

                if (key > curr->keys[i])
                    i++;
            }

            insertNonFull(curr->child[i], key);
        }
    }

    void insert(int key)
    {
        if (root->n == 2 * t - 1)
        {
            Node* newRoot = new Node(false);

            newRoot->child[0] = root;

            split(newRoot, 0, root);

            int i = 0;

            if (key > newRoot->keys[0])
                i++;

            insertNonFull(newRoot->child[i], key);

            root = newRoot;
        }
        else
        {
            insertNonFull(root, key);
        }
    }

    void traverse(Node* curr)
    {
        int i;

        for (i = 0; i < curr->n; i++)
        {
            if (!curr->leaf)
                traverse(curr->child[i]);

            cout << curr->keys[i] << " ";
        }

        if (!curr->leaf)
            traverse(curr->child[i]);
    }

    void display()
    {
        traverse(root);
    }
};

int main()
{
    int degree, n, key;

    cout << "Enter degree of B-Tree: ";
    cin >> degree;

    BTree tree(degree);

    cout << "Enter number of keys: ";
    cin >> n;

    cout << "Enter keys:\n";

    for (int i = 0; i < n; i++)
    {
        cin >> key;
        tree.insert(key);
    }

    cout << "\nB-Tree Traversal: ";

    tree.display();

    return 0;
}