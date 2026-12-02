#include <bits/stdc++.h>
#define ll long long int
#define all(x) x.begin(), x.end()
#define nl '\n'
#define fastIO() ios_base::sync_with_stdio(0),cin.tie(0),cout.tie(0)
using namespace std;


int main()
{
    fastIO();
    string str;
    cin>>str;

    while(true)
    {
        int idx = str.find("EGYPT");

        if (idx == -1) {
            break;
        } else {
            str.replace(idx, 5, " ");
        }
    }

    cout<<str<<endl;


    
    return 0;
}