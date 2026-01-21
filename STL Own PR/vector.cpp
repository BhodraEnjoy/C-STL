#include<bits/stdc++.h>

using namespace std;
void printvec(vector<int> &v)
{
    cout <<"size :"<<v.size() <<endl;
    for(auto &value : v)
    {
        cout <<value<<" ";
    }
    cout <<endl;
}
int main()
{
    vector<int > v;
    int n;
    cin >> n;
    for(int i =0; i < n ; i++)
    {
        int x ;
        cin >> x;
        printvec(v);
        v.push_back(x);
    }
    printvec(v);

}