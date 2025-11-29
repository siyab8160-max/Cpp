#include <iostream>
using namespace std;
int power(int n, int p)
{
    if(p==0)
    return 1;
    return n*power(n,--p);
}
int main()
{
    int x;
    cin >> x;
    int y;
    cin >> y;
    cout<<power(x,y);
}