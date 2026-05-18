#include <iostream>

using namespace std;

int x = 0;

int main()
{
    cout << "if/else/switch" << endl;
    x = 50;
    if (x == 50) {
        cout << "x is ";
        cout << x << endl;
    } else if (x == 100) {
        cout << "x is ";
        cout << x << endl;
    } else {
        cout << "value of x unknown" << endl;
    }

    cout << "switch" << endl;
    x = 100;
    switch (x) {
        case 50:
        case 100:
            cout << "x is ";
            cout << x << endl;
            break;
        default:
            cout << "value of x unknown";
    }

    cout << "while" << endl;
    int n;
    cout << "Enter the starting number: ";
    cin >> n;

    while (n > 0) {
        cout << n << ", ";
        --n;
    }

    cout << "FIRE!\n";

    cout << "do...while" << endl;
    n = (unsigned long) 0;
    do {
        cout << "Enter number (0 to end): ";
        cin >> n;
        cout << "You entered: " << n << "\n";
    } while(n != 0);

    cout << "for...loop" << endl;
    for (int n=100; n>0; n--) {
        cout << n << ", ";
    }
    cout << "FIRE!\n";

    for (int n=0, i=100; n!=i; n++, i--) {
        cout << n << ", ";
    }
    cout << "FIRE!\n";


    cout << "break" << endl;
    for (n=10; n>0; n--) {
        cout << n << ", ";
        if (n==3) {
            cout << "countdown aborted!";
            break;
        }
    }
    cout << '\n';

    cout << "continue" << endl;
    for (n=10; n>0; n--) {
        if (n==5) continue;
        cout << n << ", ";
    }
    cout << "FIRE!\n";

    cout << "goto" << endl;
    n=10;
loop:
    cout << n << ", ";
    n--;
    if (n>0) goto loop;
    cout << "FIRE!\n";

    return 0;
}
