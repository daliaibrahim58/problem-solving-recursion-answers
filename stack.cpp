#include <bits/stdc++.h>
using namespace std;

#define int long long
#define dl "\n"
#define fixed(n) fixed << setprecision(n)

const int MAX_SIZE = 100;

class Stack
{

private:
    int top;
    int item[MAX_SIZE];

public:
    Stack()
    {
        top = -1;
    }

    bool isEmpty()
    {
        return top == -1;
    }

    bool isFull()
    {
        return top == MAX_SIZE - 1;
    }

    void push(int ele)
    {
        if (isFull())
            cout << "Stack is full...!" << dl;

        else
        {
            top++;
            item[top] = ele;
        }
    }

    void pop()
    {
        if (isEmpty())
            cout << "stack is empty...!" << dl;
        else
            top--;
    }

    int getTop()
    {
        if (isEmpty())
            cout << "Stack is empty" << dl;
        else
            return item[top];
    }

    void print()
    {
        for (int i = top; i >= 0; --i)
            cout << item[i] << " ";

        cout << dl;
    }
};

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    Stack s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);
    s.print();
    cout << s.getTop() << dl;
    s.pop();
    cout << s.getTop() << dl;

    return 0;
}