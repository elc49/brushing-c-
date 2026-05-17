/*
 * Assignment operators
 */
#include <iostream>
using namespace std;

#define NEWLINE '\n'

int main()
{
    int a, b, c;
    a = 10;
    b = 4;
    a = b;
    b = 7;

    cout << "a:";
    cout << a;
    cout << " b:";
    cout << b;
    cout << NEWLINE;

    a = 2 + (b = 5);

    cout << "a:";
    cout << a;
    cout << NEWLINE;

    a = b = c = 5;
    cout << "a:";
    cout << a;
    cout << " b:";
    cout << b;
    cout << " c:";
    cout << c;
    cout << NEWLINE;

    cout << "Modulo:" << NEWLINE;
    a = 11 % 3;
    cout << "a:";
    cout << a;
    cout << NEWLINE;

    cout << "Compound assignment:" << NEWLINE;
    a += 2;
    cout << "a:";
    cout << a;
    cout << NEWLINE;

    a =++ b;
    cout << "a:";
    cout << a;
    cout << " b:";
    cout << b;
    a = b++;
    cout << " a:";
    cout << a;
    cout << " b:";
    cout << b;
    cout << NEWLINE;

    cout << "Relational and equality:" << NEWLINE;
    cout << "a == b:";
    cout << (a == 5);
    cout << " a*b >= c:";
    cout << (a*b >= c);
    cout << " b+4 > a*c:";
    cout << (b+4 > a*c);
    cout << " b=2 == a:";
    cout << (b=2 == a);
    cout << NEWLINE;

    // Logical operators
    cout << "Logical operators:" << NEWLINE;
    cout << "!(5 == 5):";
    cout << !(5 == 5);
    cout << " !(6 <= 4):";
    cout << !(6 <= 4);
    cout << " !true:";
    cout << !true;
    cout << " !false:";
    cout << !false;
    cout << NEWLINE;
    cout << "((5 == 5) && (3 > 6)):";
    cout << ((5 == 5) && (3 > 6));
    cout << " ((5 == 5) || (3 > 6)):";
    cout << ((5 == 5) || (3 > 6));
    cout << NEWLINE;
    a = 2;
    b= 7;
    c = (a>b) ? a : b;
    cout << "c:";
    cout << c;
    cout << NEWLINE;
    cout << "a = (b=3, b+2):";
    a = (b=3, b+2);
    cout << a;
    cout << NEWLINE;

    cout << "Type casting:" << NEWLINE;
    int i;
    float f = 3.14;
    cout << "f:";
    cout << f;
    i = (int) f;
    cout << " i = f:";
    cout << i;
    cout << NEWLINE;

    cout << "sizeof(char):";
    cout << sizeof(char);
    cout << NEWLINE;

    return 0;
}
