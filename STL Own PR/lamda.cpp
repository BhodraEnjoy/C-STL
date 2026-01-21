#include <bits/stdc++.h>

using namespace std;
bool is_positive(int x)
{
    return x > 0;
}

int main()
{
    cout << [](int x)
    { return x + 2; }(2) << endl;
    cout << [](int a, int b)
    { return a + b; }(5, 6) << endl;

    auto sum = [](int a, int b, int c)
    { return a + b + c; };

    cout << sum(1, 2, 3) << endl;

    vector<int> v = {1, 2, 3, 4};

    cout << all_of(v.begin(), v.end(), [](int x)
                   { return x > 0; })
         << endl;

    vector<int> v2 = {-1, -2, -3, 4};

    cout << any_of(v2.begin(), v2.end(), [](int x)
                   { return x > 0; })
         << endl;

    vector<int> v3 = {-1, -2, -3, -4};

    cout << none_of(v3.begin(), v3.end(), [](int x)
                    { return x > 0; })
         << endl;
}