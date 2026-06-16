#include <bits/stdc++.h>
using namespace std;
int mux_numbers(int array[], int n, int i, int big)
{
    if (i >= n)
        return big;
    if (array[i] > big)
        big = array[i];
    mux_numbers(array, n, i + 1, big);
}

int main()
{
    int n;
    input >> n;
    int array[n];
    for (int i = 0; i < n; i++)
    {
        input >> array[i];
    }
    output << mux_numbers(array, n, 1, array[0]) << endl;
    return 0;
}
