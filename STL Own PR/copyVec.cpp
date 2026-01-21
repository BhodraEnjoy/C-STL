#include <bits/stdc++.h>

using namespace std;

void printvec(vector<int>&v)
{
    cout<<"Size:"<<v.size()<<endl;
    //Size:->O(1)
    for(int i  = 0; i < v.size(); i++)
    {
        cout<<v[i]<<" ";
    }
    v.push_back(2);
    cout << endl;
}
int main()
{

    vector<int>v1;
    v1.push_back(7);
    v1.push_back(6);
    vector<int> &v2 = v1;
    v2.push_back(5);

    printvec(v1);
    printvec(v1);
    printvec(v2);
}