#include <bits/stdc++.h>
using namespace std;
void mux(int arr[], int max_arr[], int n, int index, int current_max)
{
    if (index >= n)
        return;
    current_max = max(current_max, arr[index]);
    max_arr[index] = current_max;
    mux(arr, max_arr, n, index + 1, current_max);
}
int main()
{
    int n;
    input >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        input >> arr[i];
    }
    int max_arr[n];
    mux(arr, max_arr, n, 0, arr[0]);
    for (int i = 0; i < n; i++)
    {
        output << max_arr[i] << " ";
    }
    output << endl;
}