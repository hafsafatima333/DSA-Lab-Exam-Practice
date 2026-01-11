#include <iostream>
using namespace std;

int adj[4][4] = {0};
bool visited[4] = {false};

int queue[4];
int front = -1, rear = -1;

void enqueue(int val)
{
    if (front == -1)
        front = 0;
    queue[++rear] = val;
}

int dequeue()
{
    return queue[front++];
}

bool isQueueEmpty()
{
    return (front == -1 || front > rear);
}

void DFS(int start, int n)
{
    cout << start << " ";
    visited[start] = true;

    for (int i = 0; i < n; i++)
    {
        if (adj[start][i] == 1 && !visited[i])
        {
            DFS(i, n);
        }
    }
}

void BFS(int start, int n)
{
    for (int i = 0; i < n; i++)
        visited[i] = false;

    enqueue(start);
    visited[start] = true;

    cout << "BFS Traversal: ";
    while (!isQueueEmpty())
    {
        int current = dequeue();
        cout << current << " ";

        for (int i = 0; i < n; i++)
        {
            if (adj[current][i] == 1 && !visited[i])
            {
                enqueue(i);
                visited[i] = true;
            }
        }
    }
    cout << endl;
}

int main()
{
    int n = 4;

    adj[0][1] = 1;
    adj[1][2] = 1;
    adj[2][0] = 1;
    adj[2][3] = 1;
    adj[3][3] = 1;

    BFS(2, n);

    for (int i = 0; i < n; i++)
        visited[i] = false;
    cout << "DFS Traversal: ";
    DFS(2, n);
    cout << endl;

    return 0;
}