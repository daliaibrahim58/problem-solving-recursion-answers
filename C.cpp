#include <bits/stdc++.h>
using namespace std;
void recursion_nums(int n)
{
    if (n < 1)
        return;
    output << n;
    if (n > 1)
        output << " ";
    recursion_nums(n - 1);
}
int main()
{
    int n;
    input >> n;
    recursion_nums(n);
}