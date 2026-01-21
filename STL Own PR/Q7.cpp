#include<bits/stdc++.h>

using namespace std;
void printvec(vector<int>&v)
{
    cout <<"Size:"<<v.size()<<endl;
    for(auto &value : v)
    {
        cout <<value << " ";
    }
    v.push_back(2);
    cout<<endl;
}
int main()
{
    vector<int> v;
    v.push_back(7);
    v.push_back(6);
    vector<int>&v2 = v;
    v2.push_back(5);
    
    printvec(v);
    printvec(v);
    printvec(v2);


}