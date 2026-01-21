#include<bits/stdc++.h>


using namespace std;


int main()
{
    int n;
    cin >> n;

    vector<int>a(n);
    
    for(auto &value : a)
    {
        cin >> value;
    }

    sort(a.begin(),a.end());
    
    for( auto &value : a)
    {
        cout << value<<" ";
    }
}