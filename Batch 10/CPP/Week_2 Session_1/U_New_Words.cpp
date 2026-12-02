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
    cin>>s;

    int len = s.size();

    int fre[26] = {0};

    for(int i=0; i<len; i++) {
        char ch = tolower(s[i]);
        fre[ch - 'a']++;
    }

    int res = INT_MAX;

    for(int i=0; i<26; i++) {
        char ch = i + 'a';

        if (ch == 'e' || ch == 'g' || ch == 'y' || ch == 'p' || ch == 't') {
            res = min (res, fre[i]);
        }
    }

    cout<<res<<endl;



    
    return 0;
}