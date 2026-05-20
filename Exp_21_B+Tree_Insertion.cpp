#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Node
{
public:
    bool leaf;
    vector<int> keys;
    vector<Node*> ptr;

    Node(bool isLeaf)
    {
        leaf = isLeaf;
    }
};

class BPlusTree
{
    Node* root;
    int maxKeys;

public:

    BPlusTree(int m)
    {
        root = NULL;
        maxKeys = m;
    }

    Node* findLeaf(Node* curr, int key)
    {
        if (curr->leaf)
            return curr;

        for (int i = 0; i < curr->keys.size(); i++)
        {
            if (key < curr->keys[i])
                return findLeaf(curr->ptr[i], key);
        }

        return findLeaf(curr->ptr[curr->ptr.size() - 1], key);
    }

    void insertInternal(int key, Node* parent, Node* child)
    {
        parent->keys.push_back(key);

        sort(parent->keys.begin(), parent->keys.end());

        int pos = 0;

        while (parent->ptr[pos] != child)
            pos++;

        parent->ptr.insert(parent->ptr.begin() + pos + 1, child);

        if (parent->keys.size() > maxKeys)
        {
            splitInternal(parent);
        }
    }

    void splitInternal(Node* curr)
    {
        int mid = curr->keys.size() / 2;

        int promote = curr->keys[mid];

        Node* newInternal = new Node(false);

        for (int i = mid + 1; i < curr->keys.size(); i++)
            newInternal->keys.push_back(curr->keys[i]);

        for (int i = mid + 1; i < curr->ptr.size(); i++)
            newInternal->ptr.push_back(curr->ptr[i]);

        curr->keys.resize(mid);
        curr->ptr.resize(mid + 1);

        if (curr == root)
        {
            Node* newRoot = new Node(false);

            newRoot->keys.push_back(promote);

            newRoot->ptr.push_back(curr);
            newRoot->ptr.push_back(newInternal);

            root = newRoot;
        }
    }

    void insert(int key)
    {
        if (root == NULL)
        {
            root = new Node(true);
            root->keys.push_back(key);
            return;
        }

        Node* leaf = findLeaf(root, key);

        leaf->keys.push_back(key);

        sort(leaf->keys.begin(), leaf->keys.end());

        if (leaf->keys.size() > maxKeys)
        {
            cout << "Node Split Occurred\n";

            Node* newLeaf = new Node(true);

            int mid = (maxKeys + 1) / 2;

            for (int i = mid; i < leaf->keys.size(); i++)
                newLeaf->keys.push_back(leaf->keys[i]);

            leaf->keys.resize(mid);

            if (leaf == root)
            {
                Node* newRoot = new Node(false);

                newRoot->keys.push_back(newLeaf->keys[0]);

                newRoot->ptr.push_back(leaf);
                newRoot->ptr.push_back(newLeaf);

                root = newRoot;
            }
            else
            {
                insertParent(root, leaf, newLeaf->keys[0], newLeaf);
            }
        }
    }

    bool insertParent(Node* curr, Node* child, int key, Node* newChild)
    {
        if (curr->leaf)
            return false;

        for (int i = 0; i < curr->ptr.size(); i++)
        {
            if (curr->ptr[i] == child)
            {
                curr->keys.insert(curr->keys.begin() + i, key);
                curr->ptr.insert(curr->ptr.begin() + i + 1, newChild);

                if (curr->keys.size() > maxKeys)
                {
                    splitInternal(curr);
                }

                return true;
            }

            if (insertParent(curr->ptr[i], child, key, newChild))
                return true;
        }

        return false;
    }

    void display(Node* curr, int level)
    {
        if (curr == NULL)
            return;

        cout << "Level " << level << ": ";

        for (int i = 0; i < curr->keys.size(); i++)
            cout << curr->keys[i] << " ";

        cout << endl;

        for (int i = 0; i < curr->ptr.size(); i++)
        {
            display(curr->ptr[i], level + 1);
        }
    }

    void show()
    {
        display(root, 0);
    }
};

int main()
{
    int m, n, key;

    cout << "Enter maximum keys per node: ";
    cin >> m;

    BPlusTree tree(m);

    cout << "Enter number of keys: ";
    cin >> n;

    cout << "Enter keys:\n";

    for (int i = 0; i < n; i++)
    {
        cin >> key;
        tree.insert(key);
    }

    cout << "\nFinal B+ Tree Structure:\n";

    tree.show();

    return 0;
}