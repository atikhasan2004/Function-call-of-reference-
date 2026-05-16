#include <iostream>
using namespace std;
int swap (int &a, int &b) // Address
{
    int temp;
    temp = a;
    a = b;
    b = temp;
    return a,b;
}
int main ()
{
    int a=200, b=100;
    swap(a,b);
    cout << "Value of a: " << a << endl;
    cout << "Value of b: " << b << endl;
    return 0;
}
