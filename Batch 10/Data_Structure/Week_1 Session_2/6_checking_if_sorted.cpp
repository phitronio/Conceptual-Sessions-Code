#include <bits/stdc++.h>
#define ll long long int
#define all(x) x.begin(), x.end()
#define nl '\n'
#define fastIO() ios_base::sync_with_stdio(0),cin.tie(0),cout.tie(0)
using namespace std;


int main()
{
    fastIO();
    int n;
    cin>>n;

     vector<int> v(n);

    for(int i=0; i<n; i++) {
        cin>>v[i];
    }

    // sort(v.begin(), v.end());

    for(int i = 0; i<n; i++) {
        cout<<v[i]<<" ";
    }
    cout<<endl;

    bool isSorted = true;

    for(int i=0; i<n-1; i++) {
        if (v[i] > v[i+1]) {
            isSorted = false;
            break;
        }
    }

    if (isSorted == true) {
        cout<<"vector ascending order e sorted ache"<<endl;
    } else {
        cout<<"sorted nei"<<endl;
    }
    
    return 0;
}