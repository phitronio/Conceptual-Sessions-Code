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

void insert_at_head(Node *&head, Node *&tail, int val)
{
    Node *newNode = new Node(val);

    if (head == NULL)
    {
        head = newNode;
        tail = newNode;
        return;
    }

    newNode->next = head;
    head = newNode;
}

void insert_at_any_pos(Node *&head, Node *&tail, int idx, int val)
{
    if (idx < 0)
        return;

    // if (idx == 0)
    // {
    //     insert_at_head(head, tail, val);
    //     return;
    // }

    Node *tmp = head;

    for (int i = 1; i < idx; i++)
    {
        if (tmp == NULL)
            break;
        tmp = tmp->next;
    }

    // if (tmp == NULL)
    // {
    //     cout << "dhur invalid index" << endl;
    //     return;
    // }

    // if (tmp->next == NULL)
    // {
    //     insert_at_tail(head, tail, val);
    //     return;
    // }

    Node *newNode = new Node(val);

    newNode->next = tmp->next;

    tmp->next = newNode;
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
    Node *head = NULL;
    Node *tail = NULL;

    // SLL make
    int val;
    while (true)
    {
        cin >> val;
        if (val == -1)
        {
            break;
        }
        insert_at_tail(head, tail, val);
    }
    int q;
    cin >> q;
    while (q--)
    {
        int index, value;
        cin >> index >> value;
        // invalid size_sll is greater than index
        if (size_sll(head) < index)
        {
            cout << "Invalid" << endl;
        }
        else if (index == 0)
        {
            insert_at_head(head, tail, value);
            print_linked_list(head);
        }
        else if (index == size_sll(head))
        {
            insert_at_tail(head, tail, value);
            print_linked_list(head);
        }
        else
        {
            insert_at_any_pos(head, tail, index, value);
            print_linked_list(head);
        }
    }

    // SLL print
    // print_linked_list(head);

    return 0;
}