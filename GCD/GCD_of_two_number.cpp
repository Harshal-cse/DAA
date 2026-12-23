#include <iostream>
using namespace std;

int main()
{
    int a = 24;
    int b = 16;
    int r;

    while (b != 0)
    {
        r = a % b;
        a = b;
        b = r;
    }
    cout << "GCD = " << a;
}