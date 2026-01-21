#include <bits/stdc++.h>

using namespace std;

int main()
{

    int x = 5;
    cout << ++x << endl; 
    cout << x++;
    cout << x;

    cout << endl
         << endl;

    int a = 5;
    cout << a << endl; 
    a++;
    cout << a << endl; 
    ++a;
    cout << a << endl; 

    cout << endl
         << endl;

    int y = 5, z;

    z = y++;
    cout << y << z << endl;

    cout << endl   
         << endl;
    int b = 5, c;

    c = ++b;
    cout << c << b << endl;
}