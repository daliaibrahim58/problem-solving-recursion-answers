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
void inverted_pyramid(int n, int level = 0)
{
    if (level >= n)
        return;
    int space = level;
    int star = 2 * n - (2 * level + 1);
    spaces(space);
    stars(star);
    output << endl;
    inverted_pyramid(n, level + 1);
}
int main()
{
    int n;
    input >> n;
    inverted_pyramid(n);
    output << endl;
}