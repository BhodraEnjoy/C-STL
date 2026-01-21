#include<bits/stdc++.h>

using namespace std;
void printVec(vector<pair<int, int>> & v)
{
    for(auto &value: v)
    {
        cout <<value.first<<" "<<value.second<<endl;
    }
    cout << endl;
}

int main()
{
    vector<pair<int, int>> v;
    int n;
    cin >> n;
    for(int i =0; i < n; i++)
    {
        int x, y;
        cin >> x >> y;
        v.push_back({x, y});

    }
    printVec(v); 
}