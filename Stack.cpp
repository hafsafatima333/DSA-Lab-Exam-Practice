
//-------------------------------        ---array based stack

#include <iostream>
using namespace std;
// #define MAX 5

int arr[5];
int top = -1;

void push(int n)
{
    if (top == 5 - 1)
    {
        cout << "Stack Overflow!" << n << "cannot insert" << endl;
        return;
    }
    top++;
    arr[top] = n;
    cout << "Element pushed!" << n << endl;
}

void pop()
{
    if (top == -1)
    {
        cout << "Stack Underflow!" << endl;
        return;
    }

    cout << "Element poped: " << arr[top] << endl;
    top--;
}

void peek()
{
    if (top == -1)
    {
        cout << "Empty Stack!" << endl;
        return;
    }

    else
    {
        cout << "Top element: " << arr[top] << endl;
    }
}

void display()
{
    if (top == -1)
    {
        cout << "Empty array!" << endl;
    }

    cout << "\n Display Stack " << endl;
    for (int i = top; i >= 0; i--)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main()
{
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);

    display();
    pop();
    pop();
    pop();

    display();
    peek();
    push(100);
    display();
}

// // ----------------------------------------------------------linkedlist based stack
// #include <iostream>
// using namespace std;
// struct Node
// {
//     int data;
//     Node *next;

//     Node(int val)
//     {
//         data = val;
//         next = NULL;
//     }
// };

// Node *top = NULL;
// void push(int n)
// {
//     Node *newNode = new Node(n);

//     newNode->next = top;
//     top = newNode;
//     cout << "Pushed: " << n << endl;
// }

// void pop()
// {
//     if (top == NULL)
//     {
//         cout << "Stack empty" << endl;
//         return;
//     }

//     Node *temp = top;
//     top = top->next;
//     delete temp;

//     cout << "Element poped!" << endl;
// }

// void peek()
// {
//     if (top == NULL)
//     {
//         cout << "For peek (empty stack)" << endl;
//     }
//     else
//     {
//         cout << "Top element: " << top->data << endl;
//     }
// }

// void displayStack()
// {
//     if (top == NULL)
//     {
//         cout << "No element found in array!" << endl;
//         return;
//     }
//     else
//     {
//         Node *temp = top;
//         cout << "Display Stack" << endl;
//         while (temp != NULL)
//         {
//             cout << temp->data << " -> ";
//             temp = temp->next;
//         }
//         cout << "NULL" << endl;
//     }
// }

// int main()
// {
//     push(1);
//     push(2);
//     push(3);
//     push(4);
//     push(5);
//     push(6);

//     displayStack();

//     peek();
//     pop();
//     pop();

//     displayStack();
// }

//---------------------------------------------------------------practice
// #include <iostream>
// using namespace std;

// int top = -1;
// int stack[5];
// void push(int n)
// {
//     top++;
//     stack[top] = n;
//     cout << endl
//          << "Pushed!" << endl;
//     cout << endl
//          << "Current Stack: " << endl;
//     for (int i = 0; i <= top; i++)
//     {
//         cout << stack[i] << " ";
//     }
// }

// void pop()
// {
//     top--;
//     cout << "Popped!" << endl;
// }

// void peek()
// {
//     cout << "Peek " << endl;
//     cout << stack[top] << endl;
// }

// int main()
// {
//     push(1);
//     push(2);
//     push(3);
//     push(4);
//     pop();
//     peek();

//     cout << endl
//          << "Current Stack: " << endl;
//     for (int i = 0; i <= top; i++)
//     {
//         cout << stack[i] << " ";
//     }
// }

// #include <iostream>
// using namespace std;

// int top = -1;
// int arr[4];

// void push(int x)
// {
//     top++;
//     arr[top] = x;
//     for (int i = 0; i < top; i++)
//     {
//         cout << arr[i] << " ";
//     }
//     cout << "Pushed" << endl;
// }

// void pop()
// {
//     top--;
//     cout << "Element poped" << endl;
// }

// void peek()
// {
//     cout << "Element peek" << arr[top] << endl;
// }

// void display_elements()
// {
//     cout << "Display elements: " << " ";
//     for (int i = 0; i <= top; i++)
//     {
//         cout << arr[i] << " ";
//     }
// }

// int main()
// {
//     push(3);
//     push(5);
//     push(8);
//     pop();
//     peek();
//     display_elements();
// }
