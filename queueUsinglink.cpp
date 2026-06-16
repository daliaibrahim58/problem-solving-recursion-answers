#include <bits/stdc++.h>
using namespace std;

#define int long long
#define dl "\n"
#define fixed(n) fixed << setprecision(n)

class LinkedQueue
{
private:
    struct Node
    {
        int item;
        Node *next;
    };
    Node *front;
    Node *rear;
    int count;

public:
    LinkedQueue()
    {
        front = rear = NULL;
        count = 0;
    }

    bool isEmpty()
    {
        return front == NULL;
    }

    void enqueue(int ele)
    {
        Node* newNode = new Node;
        if (isEmpty())
        {
            front = rear = newNode;
            newNode->item = ele;
            newNode->next = NULL;
        }
        else
        {
            newNode->item = ele;
            newNode->next = NULL;
            rear->next = newNode;
            rear = newNode;
        }
        count++;
    }

    void dequeue()
    {
        if (isEmpty())
        {
            cout << "Queue is empty" << dl;
        }
        else
        {
            Node *temp = front;
            if (front == rear)
            {
                front = rear = NULL;
            }
            else
            {
                front = front->next;
                temp->next = NULL;
            }
            delete temp;
            count--;
        }
    }

    int getFront()
    {
        assert(!isEmpty());
        return front->item;
    }

    int getRear()
    {
        assert(!isEmpty());
        return rear->item;
    }

    void clear()
    {
        while (!isEmpty())
        {
            Node *temp = front;
            front = front->next;
            temp->next = NULL;
            delete temp;
            count--;
        }
    }

    int getSize()
    {
        return count;
    }

    void print()
    {
        Node *temp = front;
        while (temp != NULL)
        {
            cout << temp->item << " ";
            temp = temp->next;
        }
    }
};

signed
main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    LinkedQueue lq1;
    lq1.enqueue(1);
    lq1.enqueue(2);
    lq1.enqueue(3);
    lq1.enqueue(4);
    lq1.enqueue(5);
    lq1.print();
    cout << dl;
    cout << "size is " << lq1.getSize() << dl;
    cout << "front is " << lq1.getFront() << dl;
    cout << "back is " << lq1.getRear() << dl;
    // lq1.clear();
    // lq1.getFront();

    return 0;
}