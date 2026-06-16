#include <bits/stdc++.h>
using namespace std;

#define int long long
#define dl "\n"
#define fixed(n) fixed << setprecision(n)

class LinkedList // ✅ Removed parentheses
{
    struct Node
    {
        int item;
        Node *next;
    };

    Node *first;
    Node *last;
    int length;

public:
    LinkedList() // ✅ Corrected constructor name
    {
        first = last = nullptr;
        length = 0;
    }

    bool isEmpty()
    {
        return length == 0;
    }

    void insertFirst(int element)
    {
        Node *newNode = new Node;
        newNode->item = element;
        newNode->next = first;

        if (length == 0)
        {
            first = last = newNode;
        }
        else
        {
            first = newNode;
        }

        length++;
    }

    void insertLast(int element)
    {
        Node *newNode = new Node;
        newNode->item = element;
        newNode->next = nullptr;

        if (length == 0)
        {
            first = last = newNode;
        }
        else
        {
            last->next = newNode;
            last = newNode;
        }

        length++;
    }

    void insertAtPosition(int pos, int ele)
    {
        if (pos < 0 || pos > length)
        {
            cout << "Invalid position" << endl;
            return;
        }

        if (pos == 0)
        {
            insertFirst(ele);
            return;
        }
        else if (pos == length)
        {
            insertLast(ele);
            return;
        }

        Node *newNode = new Node;
        newNode->item = ele;

        Node *Cur = first;  
        for (int i = 0; i < pos - 1; ++i)  // 5 4 1 2 3
        {
            Cur = Cur->next;
        }

        newNode->next = Cur->next;
        Cur->next = newNode;
        length++;
    }

    void print()
    {
        Node *Cur = first;
        while (Cur != nullptr)
        {
            cout << Cur->item << " ";
            Cur = Cur->next;
        }
        cout << dl;
    }
};

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    LinkedList l;
    l.insertFirst(10);
    l.insertLast(40);
    l.insertAtPosition(1, 20);
    l.print(); // Output should be: 10 20 40

    return 0;
}
