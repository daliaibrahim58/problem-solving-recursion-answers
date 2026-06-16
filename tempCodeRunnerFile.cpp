#include <bits/stdc++.h>
using namespace std;

#define int long long
#define dl "\n"
#define fixed(n) fixed << setprecision(n)

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    // 1 0 1 0  => 1/ 4/ 5/ 6/ 7
    // 5  => 1 0 1 => 1 + 2 - 1
    int q;
    cin >> q;
    while (q--)
    {

        int n;
        cin >> n;
        int res = 0;
        int num_bits = (n == 0 ? 1 : (int)log2(n) + 1);
        for (int i = 0; i < num_bits; ++i)
        {
            if (!(n & (1 << i)))
            {
                res += pow(2, i);
            }
        }

        cout << res << dl;
    }

    return 0;
}
