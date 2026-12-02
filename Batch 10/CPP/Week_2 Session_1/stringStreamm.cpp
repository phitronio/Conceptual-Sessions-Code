#include <bits/stdc++.h>
#define ll long long int
#define all(x) x.begin(), x.end()
#define nl '\n'
#define fastIO() ios_base::sync_with_stdio(0),cin.tie(0),cout.tie(0)
using namespace std;


int main()
{
    fastIO();
    string s;
    getline(cin, s);

    cout<<s<<endl;

    stringstream ss(s);
    string word;

    // ss>>word;

    // cout<<word<<endl;

    while(ss>>word)
    {
        if (word == "phitron")
            cout<<word<<endl;
        
    }


    
    return 0;
}