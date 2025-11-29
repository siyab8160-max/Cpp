#include <iostream>
using namespace std;
int product(int x, int y)
{
    if (y == 0)
        return 0;
    return x + product(x,--y);
}
int main()
{
    int x, y;
    cin >> x >> y;
    // int x=5,y=6;
    cout << product(x, y);
}