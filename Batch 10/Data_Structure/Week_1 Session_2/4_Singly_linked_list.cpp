#include <bits/stdc++.h>
#define ll long long int
#define all(x) x.begin(), x.end()
#define nl '\n'
#define fastIO() ios_base::sync_with_stdio(0),cin.tie(0),cout.tie(0)
using namespace std;

class Node
{
    public:
    int val;
    Node *next;
    Node(int val) {
        this->val = val;
        this->next = NULL;
    }
};

int main()
{
    fastIO();

    // Node a(10);
    // Node b(20), c(30);

    // a.next = &b;
    // b.next = &c;

    // cout<<a.val<<endl;
    // cout<<b.val<<endl;

    // cout<<(*a.next).val<<endl;
    // cout<<a.next->val<<endl;

    Node* head = new Node(10);
    Node *b = new Node(20);
    Node *c = new Node(30);

    head->next = b;
    b->next = c;


    cout<<head->val<<endl;
    cout<<head->next->val<<endl;
    cout<<head->next->next->val<<endl;

    Node *tmp = head;
    while(tmp != NULL) {
        cout<<tmp->val<<" ";
        tmp = tmp->next;
    }
    cout<<endl;
    
    
    return 0;
}