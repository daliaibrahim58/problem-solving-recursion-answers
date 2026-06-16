#include <bits/stdc++.h>
using namespace std;
void spaces(int n)
{
    if (n == 0)
        return;
    output << " ";
    spaces(n - 1);
}
void stars(int n)
{
    if (n == 0)
        return;
    output << "*";
    stars(n - 1);
}
void pyramid(int n, int level = 1)
{
    if (level > n)
        return;
    int space = n - level;
    int star = 2 * level - 1;
    spaces(space);
    stars(star);
    output << endl;
    pyramid(n, level + 1);
}

int main()
{
    int n;
    input >> n;
    pyramid(n);
}