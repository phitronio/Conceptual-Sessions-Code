#include <bits/stdc++.h>
#define ll long long int
#define all(x) x.begin(), x.end()
#define nl '\n'
#define fastIO() ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0)
using namespace std;

int main()
{
    fastIO();

    //     s+= -> append another string.
    // s.push_back() -> add character to the last of the string.
    // s.pop_back() -> remove the last character of the string.
    // s= -> assign string.
    // s.erase() -> erase characters from the string.
    // s.replace() -> replace a portion of the string.
    // s.insert() -> insert a portion to a specific position.

    // string s1 = "hello";
    // string s2 = "world";

    // string s3 = s1 + s2;

    // // cout<<s3<<endl;

    // // s2 = s1 + s2;
    // // s2 += s1;
    // // cout<<s2<<endl;

    // s1 =s1+ " " + s2;
    // cout<<s1<<endl;

    // // s1.push_back('R');
    // // cout<<s1<<endl;

    // // s1.pop_back();
    // // cout<<s1<<endl;

    // s1.erase(4, 2);
    // cout<<s1<<endl;

    // s1.replace(4, 1, "ZZ");

    // cout<<s1<<endl;

    // s1.insert(4, "o ");
    // cout<<s1<<endl;

    string s = "helloZworld";

    cout << s << endl;
    int idx = s.find("Z");

    if (idx != -1)
    {
        s.replace(idx, 1, " ");
    }

    cout << s << endl;

    return 0;
}