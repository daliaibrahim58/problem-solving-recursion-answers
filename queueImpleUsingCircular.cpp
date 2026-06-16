#include <bits/stdc++.h>
#include <cassert>
using namespace std;

#define int long long
#define dl "\n"
#define fixed(n) fixed << setprecision(n)

const int MAX_LENGTH = 100;

class Queue
{
private:
    int rear;
    int front;
    int count;
    int arr[MAX_LENGTH];

public:
    Queue()
    {
        front = 0;
        rear = MAX_LENGTH - 1;
        count = 0;
    }

    bool isEmpty()
    {
        return count == 0;
    }

    bool isFull()
    {
        return count == MAX_LENGTH;
    }

    void enqueue(int ele)
    {
        if (!isFull())
        {
            rear = (rear + 1) % MAX_LENGTH;
            arr[rear] = ele;
            count++;
        }
        else
        {
            cout << "Queue Is Full Can not Enqueue...!" << dl;
        }
    }

    void deleteQueue()
    {
        if (isEmpty())
        {
            cout << "Queue Is Empty Can not delete...!" << dl;
        }
        else
        {
            front = (front + 1) % MAX_LENGTH;
            --count;
        }
    }

    int getFront()
    {
        assert(!isEmpty());
        return arr[front];
    }

    int getRear()
    {
        assert(!isEmpty());
        return arr[rear];
    }

    void print()
    {
        if (isEmpty())
        {
            cout << " Queue Is Empty" << dl;
        }
        else
        {
            for (int i = front; i != rear; i = (i + 1) % MAX_LENGTH)
            {
                cout << arr[i] << " ";
            }
            cout << arr[rear] << " ";
        }
    }
};

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    Queue q1;
    q1.enqueue(1);
    q1.enqueue(2);
    q1.enqueue(3);
    q1.enqueue(4);
    q1.enqueue(5);
    q1.deleteQueue();
    cout << "Front Is " << q1.getFront() << dl;
    q1.print();

    return 0;
}