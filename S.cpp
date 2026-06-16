#include <bits/stdc++.h>
using namespace std;

double average(double a[], int n, int i = 0)
{
    if (i >= n) // Corrected the condition
        return 0;
    return a[i] + average(a, n, i + 1);
}

int main()
{
    int n;
    input >> n;
    double a[n];
    for (int i = 0; i < n; i++)
        input >> a[i];
    output << fixed << setprecision(6) << average(a, n) / n << endl; // Corrected the return type of average function
    return 0;
}
