// #include <iostream>
// using namespace std;

// int queue[5];
// int front = -1;
// int rear = -1;
// void enqueue(int n)
// {
//     if (front == -1 && rear == -1)
//     {
//         front++;
//         rear++;
//         queue[front] = n;
//         cout << "Queued Successfully!" << endl;
//         for (int i = front; i <= rear; i++)
//         {
//             cout << queue[i] << " ";
//         }
//         cout << endl;
//         return;
//     }
//     rear++;
//     queue[rear] = n;
//     cout << "Queued Successfully!" << endl;
//     cout << endl
//          << "Current Queue: " << endl;
//     for (int i = front; i <= rear; i++)
//     {
//         cout << queue[i] << " ";
//     }
//     cout << endl;
// }

// void dequeue()
// {
//     front++;
//     cout << "Dequeued Successfully!" << endl;
// }

// int main()
// {
//     enqueue(1);
//     enqueue(2);
//     enqueue(3);
//     dequeue();
//     cout << endl
//          << "Current Queue: " << endl;
//     for (int i = front; i <= rear; i++)
//     {
//         cout << queue[i] << " ";
//     }
//     cout << endl;
// }

#include <iostream>
using namespace std;

int queue[5];
int MAX = 5;
int front = -1;
int rear = -1;

void enqueue(int val)
{
    // 1. Check Overflow
    if (rear == MAX - 1)
    {
        cout << "Overflow: Jagah nahi hai!" << endl;
        return;
    }

    // 2. First element insertion
    if (front == -1)
    {
        front = 0;
    }

    // 3. Normal Insertion
    rear++;
    queue[rear] = val;
    cout << val << " Queued Successfully!" << endl;
}

void dequeue()
{
    // 1. Check Underflow
    if (front == -1 || front > rear)
    {
        cout << "Underflow: Kuch delete karne ko hai hi nahi!" << endl;
        return;
    }

    // 2. Normal Deletion
    cout << "Element " << queue[front] << " dequeued." << endl;
    front++;
}

void display()
{
    if (front == -1 || front > rear)
    {
        cout << "Queue Khali hai!" << endl;
        return;
    }
    cout << "Current Queue: ";
    for (int i = front; i <= rear; i++)
    {
        cout << queue[i] << " ";
    }
    cout << endl;
}

int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    enqueue(60); // Ye Overflow dikhaye ga

    display();

    dequeue();
    dequeue();

    display();

    return 0;
}