#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    string name;
    int roll;
    int e_mark;
    int m_mark;
};

// sort base on total_marks and roll
bool comp(Student a, Student b)
{
    if (a.e_mark > b.e_mark)
    {
        return true;
    }
    else if (a.e_mark == b.e_mark)
    {
        if (a.m_mark > b.m_mark)
        {
            return true;
        }
        else if (a.m_mark == b.m_mark)
        {
            return a.roll < b.roll;
        }
    }
    return false; // want to change order
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin >> n;

    Student arr[n];

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i].name >> arr[i].roll >> arr[i].m_mark >> arr[i].e_mark;
    }

    // sort depend on condition
    sort(arr, arr + n, comp);

    for (int i = 0; i < n; i++)
    {
        cout << arr[i].name << " " << arr[i].roll << " " << arr[i].m_mark << " " << arr[i].e_mark << endl;
    }

    return 0;
}