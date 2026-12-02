#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    string name;
    int roll;
    int marks;
    // Student(string name, int roll, int marks){

    // }

    // int fun(int a){

    // }
    // int fun(int a, int b){

    // }
};
// sort base on name
// bool comp(Student a, Student b){
//     if(a.name < b.name){
//         return true;
//     }
//     // else{
//     //     return false;
//     // }
//     return false;
// }
// sort base on marks and roll
bool comp(Student a, Student b)
{
    if (a.marks > b.marks)
    {
        return true;
    }
    else if (a.marks == b.marks)
    {
        // return a.roll<b.roll;
        if (a.roll < b.roll)
        {
            return true;
        }
    }
    // else{
    //     return false;
    // }
    return false;
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin >> n;

    // int arr[n];
    // Student st1("name", 22, 100); // limitation in array of object using constructor

    Student arr[n];

    // string name;
    // int roll;
    // int marks;
    for (int i = 0; i < n; i++)
    {
        // name, roll, mark
        // cin >> name >> roll >> marks;
        // arr[i].name = name;
        // arr[i].roll = roll;
        // arr[i].marks = marks;
        cin >> arr[i].name >> arr[i].roll >> arr[i].marks;
    }

    // sort depend on condition
    // sort(arr, arr + n, comp);
    // reverse(arr, arr+n);


    int s=0, e=n-1;
    while(s<e){
        // swap(arr[s],arr[e]); // object reverse
        swap(arr[s].roll, arr[e].roll); //specific column or object data reverse
        s++;
        e--;
    }

    for (int i = 0; i < n; i++)
    {
        cout << arr[i].name << " " << arr[i].roll << " " << arr[i].marks << endl;
    }


    return 0;
}