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

int size_sll(Node *head)
{
    Node *tmp = head;
    int cnt = 0;
    while (tmp != NULL)
    {
        cnt++;
        tmp = tmp->next;
    }
    return cnt;
}

int main()
{
    // int arr[10];
    // int arr2[10];
    Node *head1 = NULL;
    Node *tail1 = NULL;
    Node *head2 = NULL;
    Node *tail2 = NULL;

    // SLL make
    int val;
    while (true)
    {
        cin >> val;
        if (val == -1)
        {
            break;
        }

        insert_at_tail(head1, tail1, val);
    }

    while (true)
    {
        cin >> val;
        if (val == -1)
        {
            break;
        }

        insert_at_tail(head2, tail2, val);
    }

    // SLL print
    print_linked_list(head1);
    print_linked_list(head2);

    // size same or not
    cout << size_sll(head1) << " " << size_sll(head2) << endl;
    if (size_sll(head1) != size_sll(head2))
    {
        cout << "SLL Not Same" << endl;
    }
    else
    {
        Node *tmp1 = head1;
        Node *tmp2 = head2;
        while (tmp1 != NULL)
        {
            if (tmp1->val != tmp2->val)
            {
                cout << "SLL Not Same" << endl;
                return 0;
            }
            tmp1 = tmp1->next;
            tmp2 = tmp2->next;
        }
        cout << "SLL Same" << endl;
    }

    return 0;
}