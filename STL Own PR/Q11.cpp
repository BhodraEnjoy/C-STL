#include <bits/stdc++.h>

using namespace std;

int main()
{

    vector<int> v = {2, 3, 4, 6, 7};
    vector<int>::iterator it = v.begin();

    cout << (*it) << endl;
    cout << (*it + 1) << endl;

    for (it = v.begin(); it != v.end(); it++)
    {
        cout << (*it) << " ";
    }
    cout << endl
         << endl;

    vector<pair<int, int>> vp = {{1, 2}, {2, 3}, {5, 6}};

    vector<pair<int, int>>::iterator itt;
    for (itt = vp.begin(); itt != vp.end(); itt++)
    {
        cout << (itt->first) << " " << (itt->second) << endl;
    }
    cout << endl;
    for (pair<int, int> &value : vp)
    {
        cout << value.first << " " << value.second << endl;
    }
}