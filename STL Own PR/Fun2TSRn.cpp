#include <bits/stdc++.h>

using namespace std;

void add(int x, int y);

int main()
{
    int a, b;
    printf("Enter Two numbers\n");
    scanf("%d %d", &a, &b);
    add(a, b);
    return 0;
}

void add(int a, int b)
{
    int c = a + b;
    printf("Addition = %d\n\n", c);
}