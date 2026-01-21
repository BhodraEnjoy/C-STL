#include <bits/stdc++.h>

using namespace std;
void printMap(map<int, string> &m)
{
    cout << "size: " << m.size()<<endl;
    for (auto &pr : m)
    {
        cout << pr.first << " " << pr.second <<endl; ;
    }
    cout << endl;
}

int main()
{
    map<int, string> m;

    m[1] = "abc";
    m[5] = "cdc";
    m[3] = "acd";
    


    auto it = m.find(7);
    if(it != m.end());
    m.erase(it);
    m.clear();
    printMap(m);

}