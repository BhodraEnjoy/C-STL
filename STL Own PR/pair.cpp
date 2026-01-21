#include <bits/stdc++.h>

using namespace std;

int main()
{

    pair<int, string> pr;

    pr = make_pair(2, "Enjoy"); // first way -> declear
    pr = {2, "Enjoy"}; // second way -> declear

    cout << pr.first << " " << pr.second;
    cout << endl;
    pair<int, string> &p = pr;
    p.first = 3;
    cout << pr.first << " " << pr.second;
    cout << endl;
    int a[] = {1, 2, 3};
    int b[] = {2, 3, 4};

    pair<int, int> arr[3];

    arr[0] = {1, 2};
    arr[1] = {2, 3};
    arr[2] = {3, 4};
    
    swap(arr[0],arr[2]);
    for (int i = 0; i < 3; i++)
    {
        cout<<arr[i].first << " "<<arr[i].second<<endl;
    }
    cout <<endl;

    pair<int,pair<int, int> >p3 = {1,{2,3}};
    cout <<p3.first << " "<<p3.second.first << " "<<p3.second.second<<endl;


    pair<int,string>p4;
    cin >> p4.first;
    cout << p4.first;
}