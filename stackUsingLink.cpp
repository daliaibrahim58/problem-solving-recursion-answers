#include <bits/stdc++.h>
using namespace std;

#define int long long
#define dl "\n"
#define fixed(n) fixed << setprecision(n)

class LinkedStack
{
private:
    struct Node
    {
        int item;
        Node *next;
    };
    Node *top;
    int count;

public:
    LinkedStack()
    {
        top = NULL;
        count = 0;
    }

    bool isEmpty()
    {
        return top == NULL;
    }

    void push(int ele)
    {
        Node *newNode = new Node;
        newNode->item = ele;
        if (isEmpty())
        {
            top = newNode;
            top->next = NULL;
        }
        else
        {
            newNode->next = top;
            top = newNode;
        }
        count++;
    }

    void pop()
    {
        if (isEmpty())
            cout << "Stack is empty" << dl;
        else
        {
            Node *temp = top;
            top = top->next;
            temp = temp->next = NULL;
            delete temp;
        }
    }

    int getTop()
    {
        assert(!isEmpty());
        return top->item;
    }

    void display()
    {
        Node *temp = top;
        while (temp != NULL)
        {
            cout << temp->item << " ";
            temp = temp->next;
        }
        cout << dl;
    }
};

signed
main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    LinkedStack ls;
    ls.push(1);
    ls.push(2);
    ls.push(3);
    ls.push(4);
    ls.push(5);
    cout << dl;
    ls.display();
    ls.pop();
    ls.display();
    cout << ls.getTop() << dl;

    return 0;
}