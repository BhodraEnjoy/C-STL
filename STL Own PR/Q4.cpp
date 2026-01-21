#include <bits/stdc++.h>

using namespace std;

int main()
{
    pair<int, string> p;

    // p = make_pair(2,"Enjoy");
    p = {2, "Enjoy"};

    cout << p.first << " " << p.second << endl;

    pair<int, string> &p1 = p;
    p1.second = "Bhodra";

    cout << p.first << " " << p.second << endl;

    int a[] = {1, 2, 3};
    int b[] = {4, 5, 6};

    pair<int, int> arr[3];

    arr[0] = {1, 4};
    arr[1] = {2, 5};
    arr[2] = {3, 6};
    swap(arr[2], arr[0]);
    for (auto &value : arr)
    {
        cout << value.first << " " << value.second << endl;
    }
    pair<int, string> p3;
    cin >> p3.first >> p3.second;
    cout << p3.first << " " << p3.second << endl;

    pair<int, pair<int, int>> p7 = {2, {6, 4}};
    
    cout << p7.first << " " << p7.second.first << " " << p7.second.second << endl;
}