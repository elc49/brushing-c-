#include <iostream>

using namespace std;

int addition(int a, int b)
{
    int r;
    r = a + b;
    return (r);
}

void printmessage(void)
{
    cout << "This is a print msg";
}

void duplicate(int& a, int& b, int& c)
{
    a*=2;
    b*=2;
    c*=2;
}

void prevnext(int x, int& prev, int& next)
{
    prev=x-1;
    next=x+1;
}

int divide(int a, int b=2)
{
    int r;
    r=a/b;
    return (r);
}

int operate(int a, int b)
{
    return (a*b);
}

float operate(float a, float b)
{
    return (a/b);
}

long factorial(long a)
{
    if (a > 1)
        return (a * factorial(a-1));
    else
        return (1);
}

void odd(int a);
void even(int a);

int main()
{
    int z;
    z = addition(5, 3);
    cout << "5+3 is " << z << '\n';
    cout << "5+3 is also " << addition(5, 3) << '\n';

    cout << "void function call" << endl;
    printmessage();
    cout << '\n';

    cout << "function call by reference" << endl;
    int x=1, y=3;
    duplicate(x, y, z);
    cout << "x=" << x << ", y=" << y << ", z=" << z << endl;

    x=100;
    prevnext(x, y, z);
    cout << "Previous=" << y << ", Next=" << z << endl;

    cout << "function call by default params - divide(a, b=2):" << endl;
    cout << "divide(12):";
    cout << divide(12);
    cout << ", divide(20, 4):";
    cout << divide(20, 4) << endl;

    cout << "function overload - operate(x, y):" << endl;
    x=5, y=2;
    float n=5.0, m=2.0;
    cout << "operate(int 5, int 2):" << endl;
    cout << operate(x,y);
    cout << '\n';
    cout << "operate(float 5.0, float 2.0):" << endl;
    cout << operate(n,m);
    cout << '\n';

    cout << "recursivity" << endl;
    long number;
    cout << "Please enter number: ";
    cin >> number;
    cout << number << "! = " << factorial(number);
    cout << '\n';

    cout << "function declaration" << endl;
    cout << "odd(int):" << endl;
    int i;
    do {
        cout << "Type a number (0 to exit): ";
        cin >> i;
        odd(i);
    } while(i!=0);
    cout << '\n';

    return 0;
}

void odd(int a)
{
    if ((a%2) != 0)
        cout << "Number is odd.\n";
    else
        even(a);
}

void even(int a)
{
    if ((a%2) == 0)
        cout << "Number is even.\n";
    else
        odd(a);
}
