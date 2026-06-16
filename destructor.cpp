#include <bits/stdc++.h>
using namespace std;

#define int long long
#define dl "\n"
#define fixed(n) fixed << setprecision(n)

class Rectangle
{
    int w, h;

public:
    Rectangle()
    {
        cout << "hello from empty constructor" << dl;
    }
    Rectangle(int a, int b)
    {
        w = a;
        h = b;
        cout << "A rectangle has been created" << dl;
        Rectangle ob; // if you call parametrize constructor will be infinity loop
    }
    ~Rectangle() // remove obj from memory call at } right (end) in place object has been created
    {
        cout << w << " " << h << " A rectangle has been deleted" << dl;
    }
};

signed
main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    Rectangle R1(3, 4), R2(5, 6);
    return 0;
}