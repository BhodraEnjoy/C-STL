#include<bits/stdc++.h>

using namespace std;

int main()
{
    vector<int > v ={1,2,3,5,5,4,78};

    int max = *max_element(v.begin(),v.end());
    cout<<"Max:" << max <<endl;

    int min = *min_element(v.begin(),v.end());
    cout <<"Min:"<< min <<endl;

    int sum = accumulate(v.begin(),v.end(), 0);
    cout <<"Sum :" <<sum << endl;

    int ct = count(v.begin(),v.end(),5);
    cout <<"Count:"<<ct <<endl;

    int element = *find(v.begin(), v.end(), 5);
    cout <<"Elememt:"<<element <<endl;

    auto it = find(v.begin(),v.end(),3);
    if(it != v.end())
    {
        cout <<(*it) <<endl;
    }
    else{
        cout <<"Not found"<<endl;
    }
    reverse(v.begin(),v.end());

    for(auto &value : v)
    {
        cout << value<<" ";
    }
    cout <<endl;

    string s = "Enjoy Bhodra";
    reverse(s.begin(),s.end());
    cout <<s;


}