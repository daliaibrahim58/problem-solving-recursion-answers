#include <bits/stdc++.h>
using namespace std;

#define int long long
#define dl "\n"
#define fixed(n) fixed << setprecision(n)

class Friend2; // Forward declaration

class Friend
{
private:
    int a, b;
    friend int sum2(Friend ob);              // Already declared
    friend int sum3(Friend ob, Friend2 ob2); // Already declared
    friend int sum2(Friend ob, Friend2 ob2); // ✅ Add this line

public:
    Friend(int i, int j)
    {
        a = i;
        b = j;
    }
    void hello()
    {
        cout << "Hello" << dl;
    }

    friend int sum(Friend ob);
};

class Friend2
{
private:
    int a2, b2;
    friend int sum2(Friend ob, Friend2 ob2); // ✅ Add this line
    friend int sum3(Friend ob, Friend2 ob2); // Already declared

public:
    Friend2(int i, int j)
    {
        a2 = i;
        b2 = j;
    }
};

int sum(Friend ob)
{
    return ob.a + ob.b;
}

int sum2(Friend ob)
{
    return ob.a + ob.b + 1;
}
int sum3(Friend ob, Friend2 ob2)
{
    return ob.a + ob.b + ob2.a2 + ob2.b2;
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    Friend f(5, 5);
    Friend2 f2(5, 5);
    cout << sum(f) << dl;
    cout << sum2(f) << dl;
    cout << sum3(f, f2) << dl;

    return 0;
}