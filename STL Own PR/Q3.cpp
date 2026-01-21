#include <bits/stdc++.h>

using namespace std;

int main()
{
    // Lamda fun
    cout << [](int x, int y)
    { return x + y; }(2, 5) << endl;
    // re-use lamda
    auto sum = [](int a, int b)
    { return a * b; };
    cout << sum(4, 5) << endl;

    // all_of
    vector<int> v = {2, 3, 4};
    cout << all_of(v.begin(), v.end(), [](int x)
                   { return x > 0; })
         << endl;

    // any_of
    vector<int> v1 = {2, -3, -4};
    cout << any_of(v1.begin(), v1.end(), [](int x)
                   { return x > 0; })
         << endl;

    // none_of
    vector<int> v3 = {-2, -3, -4};
    cout << none_of(v3.begin(), v3.end(), [](int x)
                    { return x > 0; })
         << endl;

         return 0;
}