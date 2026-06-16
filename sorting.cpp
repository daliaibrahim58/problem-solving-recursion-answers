#include <bits/stdc++.h>
using namespace std;

#define int long long
#define dl "\n"
#define fixed(n) fixed << setprecision(n)

int partition(int arr[], int iBegin, int jEnd)
{
    int i = iBegin;
    int j = jEnd;
    int pivot = i;

    while (true)
    {
        while (arr[pivot] <= arr[j] && pivot != j)
        {
            j--;
        }

        if (pivot == j)
            break;
        else if (arr[pivot] > arr[j])
        {
            swap(arr[pivot], arr[j]);
            pivot = j;
        }

        while (arr[pivot] >= arr[i] && pivot != i)
            i++;

        if (pivot == i)
            break;
        else if (arr[pivot] < arr[i])
        {
            swap(arr[pivot], arr[i]);
            pivot = i;
        }
    }
    return pivot;
}

void quickSort(int arr[], int l, int h)
{
    if (l < h)
    {
        int piv = partition(arr, l, h);
        quickSort(arr, l, piv - 1);
        quickSort(arr, piv + 1, h);
    }
}
/*********************************************************************************/
void insertionSort(int arr[], int n)
{
    int key, j;
    for (int i = 1; i < n; ++i)
    {
        key = arr[i];
        j = i - 1;

        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}
/********************************************************************************/
void selectionSort(int arr[], int n)
{
    for (int i = 0; i < n - 1; ++i)
    {

        for (int j = i + 1; j < n; ++j)
        {
            if (arr[j] < arr[i])
                swap(arr[j], arr[i]);
        }
    }
}
/*******************************************************************************/
void bubbleSort(int arr[], int n)
{
    for (int i = 0; i < n - 1; ++i)
    {
        for (int j = 0; j < n - i - 1; ++j)
        {
            if (arr[j] > arr[j + 1])
                swap(arr[j], arr[j + 1]);
        }
    }
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int arr[] = {2, -1, 4, 7, 0};
    int n = sizeof(arr) / sizeof(arr[0]);

    // quickSort(arr, 0, n - 1);
    // insertionSort(arr, n);
    // selectionSort(arr, n);
    // bubbleSort(arr, n);

    for (int i = 0; i < n; ++i)
        cout << arr[i] << " ";

    return 0;
}
