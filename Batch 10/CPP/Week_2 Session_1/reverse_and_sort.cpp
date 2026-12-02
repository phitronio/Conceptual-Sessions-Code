#include <bits/stdc++.h>
#define ll long long int
#define all(x) x.begin(), x.end()
#define nl '\n'
#define fastIO() ios_base::sync_with_stdio(0),cin.tie(0),cout.tie(0)
using namespace std;


int main()
{
    fastIO();
    string str = "xyzabc";

    // reverse(str.begin(), str.end());

    // cout<<str<<endl;

    sort(str.begin(), str.end());

    cout<<str<<endl;
    
    return 0;
}