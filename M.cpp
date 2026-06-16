#include <bits/stdc++.h>
using namespace std;

long long sumLastM(long long array[], int n, int i, int m)
{
    if (i >= n)
        return 0;
    if (n - i <= m)
        return array[i] + sumLastM(array, n, i + 1, m);
    return sumLastM(array, n, i + 1, m);
}

int main()
{
    int n, m;
    input >> n >> m;
    long long array[n];
    for (int i = 0; i < n; i++)
    {
        input >> array[i];
    }
    output << sumLastM(array, n, 0, m) << endl;
    return 0;
}
