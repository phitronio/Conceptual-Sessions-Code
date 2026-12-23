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

void print_list(Node *head) {

    while(head != NULL) {
        cout<<head->val<<" ";
        head = head->next;
    }

    cout<<endl;
}

int list_size(Node *head)
{
    int count = 0;
    while(head != NULL) {
        count++;
        head = head->next;
    }

    return count;
}

void insert_at_head( Node *&head, Node *&tail, int val)
{
    Node *newNode = new Node(val);

    if (head == NULL) {
       head = newNode;
       tail = newNode;
       return; 
    }

    newNode->next = head;
    head = newNode;

}

void insert_at_tail(Node *&head, Node *&tail, int val)
{
    Node *newNode = new Node(val);

    if (head == NULL) {
        head = newNode;
        tail = newNode;
        return;
    }

    tail->next = newNode;
    tail = newNode;

}

void insert_at_any_pos(Node *&head, Node *&tail, int idx, int val)
{
    if (idx < 0) return;
    if (idx == 0) {
        insert_at_head(head, tail, val);
        return;
    }

    Node *tmp = head;

    for(int i=1; i<idx; i++) {
        if (tmp == NULL) break;
        tmp = tmp->next;
    }

    if (tmp == NULL) {
        cout<<"dhur invalid index"<<endl;
        return;
    }

    if (tmp->next == NULL) {
        insert_at_tail(head, tail, val);
        return;
    }

    Node *newNode = new Node(val);

    newNode->next = tmp->next;

    tmp->next = newNode;


}


void delete_at_head(Node *&head, Node *&tail)
{
    if (head == NULL || head->next == NULL) {
        Node *dltNode = head;
        head = NULL;
        tail = NULL;
        delete dltNode;
        return;
    }

    Node *firstNode = head;
    head = head->next;
    delete firstNode;
}




int main()
{
    fastIO();

    Node *head = NULL;
    Node *tail = NULL;

    // while(true)
    // {
    //     int val; 
    //     cin>>val;

    //     if (val == -1) break;
    //     // insert_at_head(head, tail, val);
    //     insert_at_tail(head, tail, val);
    // }

    insert_at_any_pos(head, tail, 1, 10);
    print_list(head);
    insert_at_any_pos(head, tail, 0, 10);
    print_list(head);
    insert_at_any_pos(head, tail, 1, 20);
    print_list(head);
    insert_at_any_pos(head, tail, 1, 15);
    print_list(head);
    insert_at_any_pos(head, tail, 10, 15);
    print_list(head);
    insert_at_any_pos(head, tail, -2, 99);
    print_list(head);

    cout<<list_size(head)<<endl;

    delete_at_head(head, tail);
    print_list(head);
    delete_at_head(head, tail);
    print_list(head);
    delete_at_head(head, tail);
    print_list(head);

    
    
    return 0;
}
