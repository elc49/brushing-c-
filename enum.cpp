#include <iostream>
using namespace std;

enum colors_t {black, blue, green, cyan, red, purple, yellow, white};
enum months_t {january=1, february, march, april, may, june, july, august, september, october, november, december};

int main()
{
    colors_t mycolor;

    mycolor = blue;
    cout << "mycolor:" << mycolor << endl;

    months_t y2k = may;
    cout << "y2k:" << y2k << endl;
}
