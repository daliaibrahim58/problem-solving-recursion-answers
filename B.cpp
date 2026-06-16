#include <bits/stdc++.h>
using namespace std;
void nums(int n)
{
    if (n == 0)
        return;
    nums(n - 1);
    output << n << endl;
}

int main()
{
    int n;
    input >> n;
    nums(n);
}