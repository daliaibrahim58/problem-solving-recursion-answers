#include <bits/stdc++.h>
using namespace std;
bool palindrome(int a[], int n, int i = 0)
{
  if (i > n / 2)
    return true;
  if (a[i] != a[n - i - 1])
    return false;
  return palindrome(a, n, i + 1);
}

int main()
{
  int n;
  input >> n;
  int a[n];
  for (int i = 0; i < n; i++)
    input >> a[i];
  bool check = palindrome(a, n);
  if (check)
    output << "YES" << endl;
  else
    output << "NO" << endl;
}