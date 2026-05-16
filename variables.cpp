/*
 * Initialization of variables
 */
#include <iostream>
#include <string>
using namespace std;

#define PI 3.14159
#define NEWLINE '\n'

int main()
{
    /*
     * 5 as initial value
     * 2 as initial value
     * undetermined initial value
     */
    int a = 5;
    int b(2);
    int result;

    a = a + 3;
    result = a - b;
    cout << result << endl;

    cout << NEWLINE; // New line

    /*
     * String representation
     */
    string mystring;
    mystring = "This is the initial content";
    cout << mystring << endl;
    mystring = "This is a different string content";
    cout << mystring << endl;

    cout << NEWLINE; // New line

    /*
     * 75 as:
     * - decimal
     * - octal
     * - hex
     */
    cout << "75 in decimal/octal/hex:" << NEWLINE;
    cout << 75u << endl;
    cout << 0113 << endl;
    cout << 0x4b;

    cout << NEWLINE; // New line

    /*
     * 75 as:
     * - int
     * - unsigned int
     * - long
     * - unsigned long
     */
    cout << "75 in int/unsigned int/long/unsigned long:" << NEWLINE;
    cout << "-";
    cout << 75 << " ";
    cout << 75u << " ";
    cout << 75l << " ";
    cout << 75ul;

    cout << NEWLINE; // New line

    /*
     * Fixed point
     * 3.14159
     * 6.02e23
     * 1.6e-19
     * 3.0
     */
    cout << "Fixed point numbers:" << NEWLINE;
    cout << "-";
    cout << 3.14159L << NEWLINE;
    cout << 6.02e23f << NEWLINE;
    cout << 1.6e-19 << NEWLINE;
    cout << 3.0;

    cout << NEWLINE; // New line
    
    /*
     * Char literals
     */
    cout << "Char literals:" << NEWLINE;
    cout << 'z' << NEWLINE;
    cout << 'p' << NEWLINE;
    cout << "Hello world!" << NEWLINE;
    cout << "How do you do?" << NEWLINE;
    // Escapes
    cout << "Escapes:" << NEWLINE;
    cout << '\n';
    cout << '\t';
    cout << "Left \t Right";
    cout << "one\ntwo\nthree" << NEWLINE;
    cout << "string expressed in \
        two lines\n";
    cout << "this forms" "a single" "string" "of characters" << NEWLINE;
    cout << L"This is a wide character string";
    
    cout << NEWLINE;

    /*
     * Boolean
     */
    cout << "Boolean:" << NEWLINE;
    cout << true << NEWLINE;
    cout << false;

    cout << NEWLINE; // New line

    /*
     * CONSTANTS
     */
    cout << "CONSTANTS:" << NEWLINE;
    double r = 5.0;
    double circle;

    circle = 2 * PI * r;
    cout << circle;
    cout << NEWLINE;

    const int pathwidth = 100;
    const char tabulator = '\t';
    cout << pathwidth << NEWLINE;
    cout << tabulator << NEWLINE;

    return 0;
}
