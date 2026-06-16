#include <bits/stdc++.h>
using namespace std;
int log_problem(int n, int m)
{
    if (pow(2, n) == m)
        return n;
    log_problem(n - 1, m);
}
int main()
{
    int n;
    input >> n;
    int m = n;
    output << log_problem(n, m) << endl;
}