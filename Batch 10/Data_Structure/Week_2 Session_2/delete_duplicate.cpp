#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *next;
    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};

void insert_at_tail(Node *&head, Node *&tail, int val)
{
    Node *newnode = new Node(val);
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    tail->next = newnode;
    tail = newnode;
}

void print_linked_list(Node *head)
{
    Node *tmp = head;
    while (tmp != NULL)
    {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
    cout << endl;
}

int main()
{
    Node *head = NULL;
    Node *tail = NULL;

    int fre[101] = {0};

    // SLL make
    int val;
    while (true)
    {
        cin >> val;
        if (val == -1)
        {
            break;
        }
        if (fre[val] == 0)
        {
            fre[val]++;
            insert_at_tail(head, tail, val);
        }
    }

    // // count in Frequency array
    // Node *tmp = head;
    // while (tmp != NULL)
    // {
    //     // cout << tmp->val << endl;
    //     int v = tmp->val;
    //     fre[v]++;
    //     tmp = tmp->next;
    // }

    // SLL print
    print_linked_list(head);


    return 0;
}