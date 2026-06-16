#include <bits/stdc++.h>
using namespace std;
void decimal_to_binary(int n)
{
    if (n == 0)
        return;
    decimal_to_binary(n / 2);
    output << n % 2;
}
int main()
{
    int t;
    input >> t;
    while (t--)
    {
        int n;
        input >> n;
        decimal_to_binary(n);
        output << endl;
    }
}