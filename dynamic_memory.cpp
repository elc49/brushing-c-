#include <iostream>
using namespace std;

void example_1();

int main()
{
    cout << "dynamic memory:\n";
    example_1();
}

void example_1()
{
    int i,n;
    int * p;
    cout << "How many numbers would you like to type? ";
    cin >> i;
    p = new (nothrow) int[i]; // nothrow: silently handles bad_alloc exception
    if (p == 0)
        cout << "Error: memory could not be allocated";
    else
    {
        for (n=0; n<i; n++)
        {
            cout << "Enter a number: ";
            cin >> p[n];
        }
        cout << "You have entered: ";
        for (n=0; n<i; n++)
            cout << p[n] << ", ";
        cout << '\n';
        delete[] p;
    }
}
