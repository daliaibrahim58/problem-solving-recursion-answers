#include <bits/stdc++.h>
using namespace std;
void single_nums(int n)
{
    if (n < 10)
    {
        output << n << " ";
        return;
    }
    single_nums(n / 10);
    output << n % 10 << " ";
}

int main()
{
    int t;
    input >> t;
    while (t--)
    {
        int n;
        input >> n;
        single_nums(n);
        output << endl;
    }
}