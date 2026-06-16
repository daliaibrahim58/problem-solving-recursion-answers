#include <bits/stdc++.h>
using namespace std;
int ways(int x, int y)
{
    if (x == y)
        return 1;
    if (x > y)
        return 0;
    return ways(x + 1, y) + ways(x + 2, y) + ways(x + 3, y);
}
int main()
{
    int x, y;
    input >> x >> y;
    output << ways(x, y) << endl;
}