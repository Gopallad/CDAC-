#include <iostream>
using namespace std;

void pointer(int *ptr)
{
    *ptr = 10;
}
int main()
{
    int a = 15;
    cout << "value is : " << a << endl;
    pointer(&a);
    cout << "after reference : " << a << endl;
}
// pass by pointer in funcation
