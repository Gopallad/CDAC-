#include <iostream>
using namespace std;

void ref(int &a)
{
    a = 12;
    cout << "Value is : " << a << endl;
}
int main()
{
    int b = 5;
    cout << b << endl;

    ref(b);
    cout << "change value for b is " << b << endl;
}
// clear funcation &call it by reference