#include<bits/stdc++.h>

using namespace std;

void printvec(vector<int> &v)
{
    cout<<"Size: "<<v.size()<<endl;
    for(auto & value : v)
    {
        cout <<value <<" ";
    }
    cout <<endl;
}


int main()
{
    vector<int > v(5);
    printvec(v);

    vector<int>v1(10);
    v1.push_back(7);
    printvec(v1);

    vector<int>v2(10,3);
    printvec(v2);

    vector<int>v3(10,3);
    v3.push_back(7);
    printvec(v3);

}

