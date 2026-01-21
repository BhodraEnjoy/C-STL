#include<bits/stdc++.h>

using namespace std;
int main()
{

    for(int r = 0; r< 4; r++ )
    {
        for(int c = 0; c < 3; c++)
        {
            cout << r + 1;
        }
        cout <<endl;
    }
    cout <<endl<<endl;

        for(int c = 0; c< 3; c++ )
    {
        for(int r = 0; r < 3; r++)
        {
            cout << r + 1;
        }
        cout <<endl;
    }


    cout <<endl<<endl;

    int n ;
    cin >> n;
    for(int i = 1 ; i <=10; i++)
    {
        cout<< n <<"x" <<i <<"= "<<n * i <<endl;
    }
    cout <<endl<<endl;

     for(int i = 1 ; i <=10; i++)
    {
        if( n % i == 0)
        {
            cout << i <<endl;
        }
    }


}