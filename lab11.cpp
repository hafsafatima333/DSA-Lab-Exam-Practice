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

void Inorder(Node *root)
{
    if (root == NULL)
    {
        return;
    }
    Inorder(root->left);
    cout << root->data << " ";
    Inorder(root->right);
}

void PreOrder(Node *root)
{
    if (root == NULL)
    {
        return;
    }
    cout << root->data << " ";
    PreOrder(root->left);
    PreOrder(root->right);
}

void PostOrder(Node *root)
{
    if (root == NULL)
    {
        return;
    }
    PostOrder(root->left);
    PostOrder(root->right);
    cout << root->data << " ";
}

int main()
{
    Node *root = NULL;
    int data[] = {52, 25, 60, 35, 20, 59, 65};
    int totalElements = 7;

    cout << "Inserting sequence: 52, 25, 60, 35, 20, 59, 65" << endl;

    for (int i = 0; i < totalElements; i++)
    {
        root = insert(root, data[i]);
    }

    cout << "Sorted Tree after insertion (Inorder): ";
    Inorder(root);
    cout << endl;
    cout << "Sorted Tree after insertion (PreOrder): ";

    PreOrder(root);
    cout << endl;
    cout << "Sorted Tree after insertion (PostOrder): ";

    PostOrder(root);
    cout << endl;

    return 0;
}
