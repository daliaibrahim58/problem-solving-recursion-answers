#include <bits/stdc++.h>
using namespace std;

#define int long long
#define dl "\n"
#define fixed(n) fixed << setprecision(n)

class Super
{
    int prv;

protected:
    int width, height;

public:
    Super()
    {
        cout << "hello empty constructor from mother" << dl;
    }
    Super(int a)
    {
        cout << "mother constructor" << a << dl;
    }

    int b = 7;
    void set_values(int a, int b)
    {
        width = a;
        height = b;
    }
};

class Sub1 : Super // By default private
{                  // in public inherit every thing it //  when private protected and public become private in sub

public:
    Sub1()
    {
        cout << "sub1 empty constructor" << dl;
    }
    Sub1(int a) : Super(a)
    {
        // cout << "sub1 constructor" << a << dl;
    };
    using Super::set_values; // make it public
    int area()
    {
        return b;
    }
};

class Sub2 : public Super
{
public:
    Sub2()
    {
        cout << "sub2 constructor" << dl;
    }
    Sub2(int c) : Super(c)
    {
        cout << "sub2 constructor" << c << dl;
    };
    int area()
    {
        return b;
    }
};

signed
main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    Super ss(5);
    Sub1 s(4);
    // s.set_values(1, 10);
    // s.b = 7;              // Error because b became private
    // cout << s.area();
    /************************************************* */
    // Sub2 s;
    // s.b = 7; // No error because inherit every thing as it
    // cout << s.area();
    return 0;
}