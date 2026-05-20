#include <iostream>
using namespace std;

void pointers();
void increase(void* data, int psize);
int addition(int a, int b);
int subtraction(int a, int b);
int operation(int x, int y, int (*functocall) (int, int));

int main()
{
    cout << "pointers:\n";
    pointers();

    return 0;
}

void pointers()
{
    int numbers[5];
    int * p;

    p = numbers; *p = 10;
    p++; *p = 20;
    p = &numbers[2]; *p = 30;
    p = numbers + 3; *p = 40;
    p = numbers; *(p+4) = 50;
    
    for (int n=0; n<5; n++)
        cout << numbers[n] << ", ";
    cout << '\n';

    cout << "pointers -> pointers\n";
    char a;
    char * b;
    char ** c;
    a = 'z';
    b = &a;
    c = &b;

    cout << "a:" << a;
    cout << " *b:" << b;
    cout << " **c:" << *c;
    cout << '\n';

    cout << "void pointers\n";
    a = 'x';
    int b2 = 1602;
    increase(&a, sizeof(a));
    increase(&b2, sizeof(b2));
    
    cout << a << ", " << b2;
    cout << '\n';

    cout << "pointers to function\n";
    int m,n;
    int (*minus)(int, int) = subtraction;

    m = operation(7, 5, addition);
    n = operation(20, m, minus);
    cout << "n:" << n;
    cout << '\n';
}

void increase(void* data, int psize)
{
    if (psize == sizeof(char))
    {
        char * pchar; pchar = (char*) data; ++(*pchar);
    } else if (psize == sizeof(int))
    {
        int * pint; pint = (int*) data; ++(*pint);
    }
}

int addition(int a, int b)
{
    return (a+b);
}

int subtraction(int a, int b)
{
    return (a-b);
}

int operation(int x, int y, int (*functocall) (int, int))
{
    int g;
    g = (*functocall)(x, y);
    return (g);
}
