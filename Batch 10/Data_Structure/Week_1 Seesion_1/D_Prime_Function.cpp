#include <bits/stdc++.h>
using namespace std;
int main()
{
    // program TC -> O(TC * N)
    // 10^3 * 10^9 = 10^12 = TLE
    // optimize program TC -> O(TC * sqrt(N))
    // 10^3 * 10^3 = 10^6 = accepted
    int tc;
    cin >> tc;
    while (tc--) // TC -> O(TC)
    {
        int n;
        cin >> n;
        if (n == 1)
        {
            cout << "NO\n";
        }
        else
        {
            bool flag = true; // number is prime

            // non-prime check
            int val = sqrt(n);
            // for (int i = 2; i < n; i++) // TC -> O(n)
            // for (int i = 2; i <= n / 2; i++) // TC -> O(n/2)~O(n)
            // for (int i = 2; i <= val; i++) // TC -> O(sqrt(n))
            for (int i = 2; i * i <= n; i++) // TC -> O(sqrt(n))
            {
                if (n % i == 0)
                {
                    flag = false; // set non-prime
                    break;
                }
            }

            if (flag == true)
            {
                cout << "YES\n";
            }
            else
            {
                cout << "NO\n";
            }
        }
    }
    return 0;
}