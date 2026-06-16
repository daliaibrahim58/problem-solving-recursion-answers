#include <bits/stdc++.h>
using namespace std;
int length(int n)
{
    if (n == 1)
        return 1;
    if (n % 2 == 0)
        return 1 + length(n / 2);
    else
        return 1 + length(3 * n + 1);
}
int main()
{
    int n;
    input >> n;
    output << length(n) << endl;
}