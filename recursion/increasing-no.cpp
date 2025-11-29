#include <iostream>
using namespace std;
void print(int n)
{   
    //base case
     if (n == 0)
        return ;
    //recursive case
    //1.ask your friend to print numbers from 1 to n-1
    print(n-1);
    cout<<n<<" "; 
}
int main()
{
    int n;
    cin >> n;
    print(n);
}
