#include<bits/stdc++.h>

using namespace std;
void printvec(vector<int> &v)
{
    cout<<"Size:"<<v.size()<<endl;
    for(auto &value : v)
    {
        cout << value <<" ";
    }
    cout <<endl;
}
int main()
{
    vector<int> v(5);
    printvec(v);
    vector<int>v2( 10);
    v2.push_back(7);
    printvec(v2);

    vector<int>v3(10,34 );
    printvec(v3);
}