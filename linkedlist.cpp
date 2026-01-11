#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int val)
    {
        data = val;
        next = NULL;
    }
};

class Linkedlist
{
public:
    Node *head;
    Linkedlist()
    {
        head = NULL;
    }
    void push(int n)
    {
        Node *newNode = new Node(n);
        if (head == nullptr)
        {
            head = newNode;
            cout << "Element pushed" << endl;
            return;
        }

        Node *temp = head;
        while (temp->next != nullptr)
        {
            temp = temp->next;
        }

        temp->next = newNode;
        cout << "New element pushed" << endl;
    }

    void display()
    {
        Node *temp = head;
        while (temp != nullptr)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
    }

    void insert_at_start(int n)
    {
        Node *newNode = new Node(n);
        newNode->next = head;
        head = newNode;
        cout << "Element insert at start" << endl;
        return;
    }

    void search(int n)
    {
        bool found = false;
        Node *temp = head;
        while (temp != nullptr)
        {
            if (temp->data == n)
            {
                cout << "Element found" << endl;
                found = true;
                break;
            }
            temp = temp->next;
        }

        if (!found)
        {
            cout << "Element not found" << endl;
        }
    }

    void pop()
    {
        Node *temp = head;
        while (temp->next != nullptr)
        {
            temp = temp->next;
        }
        delete temp;
        temp = nullptr;
        cout << "Element Deleted" << endl;
    }

    bool Empty()
    {
        if (!head)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};

int main()
{
    Linkedlist *l = new Linkedlist();
    l->push(1);
    l->push(2);
    l->push(3);
    l->insert_at_start(5);
    l->search(4);
    l->pop();
    l->Empty();
}
