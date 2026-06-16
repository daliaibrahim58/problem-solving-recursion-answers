#include <bits/stdc++.h>
using namespace std;

void print(int n)
{
  if (n <= 0)
    return;
  output << "I love Recursion\n";
  print(n - 1);
}
int main()
{
  int n;
  input >> n;
  print(n);
  return 0;
}
