#include <bits/stdc++.h>
#define ll long long int
#define all(x) x.begin(), x.end()
#define nl '\n'
#define fastIO() ios_base::sync_with_stdio(0),cin.tie(0),cout.tie(0)
using namespace std;


int main()
{
    fastIO();
    vector<int> v;
    
    for(int i=0; i<5; i++) {
        int x;
        cin>>x;
        v.push_back(x);
    }

    // v.resize(3);
    // v.resize(7, 9);

    // v.insert(v.begin()+1, 10);  insert single value in specific index

    // v.insert(v.begin()+1, 3, 10); insert value multipl times in specific index

    vector<int> v2 = {10, 20, 30};

    v.insert(v.begin()+3, v2.begin(), v2.end()); // insert another vector

    v.erase(v.begin()+3); // erase specific index value

    // v.erase(v.begin()+3, v.begin()+5);
    // v.erase(v.begin()+3, v.end()-2);

    // replace(v.begin(), v.end(), 3, 99 ); 

    auto it = find(v.begin(), v.end(), 3);

    if (it == v.end()) {
        cout<<"khuje pawa jayni"<<endl;
    } else {
        cout<<"khuje paisi"<<endl;
        int idx = it - v.begin();
        cout<<idx<<endl;
    }

    for(auto x : v) {
        cout<<x<<" ";
    }
    cout<<endl;
    
    return 0;
}