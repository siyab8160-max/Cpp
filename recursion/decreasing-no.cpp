#include <iostream>
using namespace std;
int print(int n)
{
     cout<<n<<" ";
    if (n == 1)
       return n;
    return print(--n);
}
int main()
{
    int n;
    cin >> n;
    print(n);
}