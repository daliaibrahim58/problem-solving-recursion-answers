#include <bits/stdc++.h>
using namespace std;
const int R = 100;
const int C = 100;
int r, c;
void two_sum(int a1[][C], int a2[][C], int r, int c, int i = 0, int j = 0)
{
    output << a1[i][j] + a2[i][j] << " ";
    if (j == c - 1 && i == r - 1)
        return;
    if (j == c - 1)
    {
        output << endl;
        i++;
        j = 0;
    }
    else
    {
        j++;
    }
    two_sum(a1, a2, r, c, i, j);
}

int main()
{
    int a1[R][C], a2[R][C];
    input >> r >> c;
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            input >> a1[i][j];
        }
    }
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            input >> a2[i][j];
        }
    }
    two_sum(a1, a2, r, c);
    output << endl;
}