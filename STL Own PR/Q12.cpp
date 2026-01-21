#include <bits/stdc++.h>

using namespace std;
void printmap(map<int, string> &m)
{
    cout << "Size: " << m.size() << endl;
    for (auto &pr : m)
    {
        cout << pr.first << " " << pr.second << endl;
    }
    cout << endl;
}
int main()
{
    map<int, string> m; 
    m[1] = "abc";
    m[2] = "cdc";
    m[5] = "acd";
    m.insert({4, "Enjoy"});

    map<int, string>::iterator itt;
    for (itt = m.begin(); itt != m.end(); itt++)
    {
        cout << (*itt).first << " " << (*itt).second << endl;
    }
    cout << endl;
    for (auto &pr : m)
    {
        cout << pr.first << " " << pr.second << endl;
    }
    cout << endl;
    printmap(m);

    auto it = m.find(3);
    if (it == m.end())
    {
        cout << "No Found" << endl;
    }
    else
    {
        cout << (*it).first << " " << (*it).second << endl;
    }
    cout <<endl;
    m.erase(2);
    printmap(m);

    cout <<endl;

    auto ittt = m.find(5);
    if(itt != m.end()){
         m.erase(ittt);
    }
    printmap(m);

    m.clear();
    printmap(m);
}