#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n ,r, rev = 0, m;

    cin >> n;
    m = n;
    while( n > 0)
    {
        r = n % 10;
        n = n /10;
        rev = rev * 10 + r;

    }
    if( rev == m)
    {
        cout << " pan";
    }
    else{
        cout <<"no";
    }
}