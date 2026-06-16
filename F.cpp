#include <bits/stdc++.h>
using namespace std;
void check_array(int array[], int size, int index)
{
    if (index >= size)
        return;
    check_array(array, size, index + 2);
    output << array[index] << " " << endl;
}

int main()
{
    int size;
    input >> size;
    int array[size];
    for (int i = 0; i < size; i++)
    {
        input >> array[i];
    }
    check_array(array, size, 0);
    output << endl;
}