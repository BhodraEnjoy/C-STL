#include<bits/stdc++.h>

using namespace std;

int main()
{
    set<string> s;
    s.insert("abc");
    s.insert("abc");
    s.insert("ghi");
    s.insert("def");
   

    for(auto &value : s)
    {
        cout <<value<<" ";
    }
     cout <<endl;
   /* auto it = s.find("gjl");
    if(it == s.end())
    {
        cout <<" no value"<<endl;
    }
    else{
        cout <<*it <<endl;
    }*/
   auto it = s.find("ghi");
    if(it != s.end())
    {
        s.erase(it);
    }
    for(auto &value : s)
    {
        cout <<value<<" ";
    }
    

    
}