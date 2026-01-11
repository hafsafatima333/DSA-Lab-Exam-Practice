#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(int val)
    {
        data = val;
        left = NULL;
        right = NULL;
    }
};

Node *insert(Node *root, int val)
{
    if (root == NULL)
    {
        return new Node(val);
    }
    else if (val < root->data)
    {
        root->left = insert(root->left, val);
    }
    else
    {
        root->right = insert(root->right, val);
    }

    return root;
}

bool search(Node *root, int key)
{
    if (root == NULL)
    {
        return false;
    }
    else if (root->data == key)
    {
        return true;
    }

    if (key < root->data)
    {
        return search(root->left, key);
    }

    else if (key > root->data)
    {
        return search(root->right, key);
    }
}

int main()
{
    Node *root = NULL;
    int n, values, target;
    cout << "How many values you want to insert?" << endl;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "Enter values: " << i + 1 << ":" << endl;
        cin >> values;
        root = insert(root, values);
    }

    cout << "Enter the value you want to search: " << endl;
    cin >> target;
    if (search(root, target))
    {
        cout << target << " Found!" << endl;
    }
    else
    {
        cout << "Not found";
    }
    return 0;
}
// root = insert(root, 50);
// insert(root, 30);
// insert(root, 70);
// int target = 30;
// if (search(root, target))
// {
//     cout << target << "Found!" << endl;
// }
// else
// {
//     cout << "Not found";
// }
