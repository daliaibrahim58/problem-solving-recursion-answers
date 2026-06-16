#include <bits/stdc++.h>
using namespace std;
int vowels(const string &s, int size, int i = 0)
{
    if (i >= size)
        return 0;
    if (s[i] == 'A' || s[i] == 'a' || s[i] == 'E' || s[i] == 'e' || s[i] == 'U' || s[i] == 'u' || s[i] == 'I' || s[i] == 'i' || s[i] == 'O' || s[i] == 'o')
        return 1 + vowels(s, size, i + 1);
    vowels(s, size, i + 1);
}
int main()
{
    string s;
    getline(input, s);
    int size = s.size();
    output << vowels(s, size) << endl;
}