#include <iostream>
using namespace std;

class CRectangle {
        int x, y;
    public:
        void set_values(int, int);
        int area() { return (x*y); }
};

void CRectangle::set_values(int a, int b) {
    x = a;
    y = b;
}

class CRectangle2 {
        int width, height;
    public:
        CRectangle2(int, int);
        int area() { return (width*height); }
};

CRectangle2::CRectangle2(int w, int h) {
    width = w;
    height = h;
}

class CRectangle3 {
        int *width, *height;
    public:
        CRectangle3(int, int);
        ~CRectangle3();
        int area(void) { return (*width * *height); }
};

CRectangle3::CRectangle3(int w, int h) {
    width = new int;
    height = new int;
    *width = w;
    *height = h;
}

CRectangle3::~CRectangle3() {
    delete width;
    delete height;
}

class CRectangle4 {
        int width, height;
    public:
        CRectangle4();
        CRectangle4(int, int);
        int area(void) { return (width*height); }
};

CRectangle4::CRectangle4() {
    width = 5;
    height = 5;
}

CRectangle4::CRectangle4(int w, int h) {
    width = w;
    height = h;
}

class CRectangle5 {
    public:
        int a,b,c;
        CRectangle5(int m, int n) { a = m; b = n; };
        void multiply() { c = a*b; };
};

void example_1();
void example_2();
void example_3();
void example_4();
void example_5();
void example_6();

int main()
{
    cout << "example_1:\n";
    example_1();
    cout << "example_2:\n";
    example_2();
    cout << "example_3:\n";
    example_3();
    cout << "example_4:\n";
    example_4();
    cout << "example_5:\n";
    example_5();
    cout << "example_6:\n";
    example_6();

    return 0;
}

void example_1()
{
    CRectangle rect, rectb;
    rect.set_values(3,4);
    rectb.set_values(5,6);
    cout << "rect area: " << rect.area() << endl;
    cout << "rectb area: " << rectb.area() << endl;
}

void example_2()
{
    CRectangle2 rect(3,4), rectb(5,6);
    cout << "rect area: " << rect.area() << endl;
    cout << "rectb area: " << rectb.area() << endl;
}

void example_3()
{
    CRectangle3 rect(3,4), rectb(5,6);
    cout << "rect area: " << rect.area() << endl;
    cout << "rectb area: " << rectb.area() << endl;
}

void example_4()
{
    CRectangle4 rect(3,4), rectb;
    cout << "rect area: " << rect.area() << endl;
    cout << "rectb area: " << rectb.area() << endl;
}

void example_5()
{
    CRectangle5 rect(2,3);
    rect.multiply();
    cout << "multiply c: " << rect.c << endl;
}

void example_6()
{
    CRectangle a, *b, *c;
    CRectangle *d = new CRectangle[2];
    b = new CRectangle;
    c = &a;
    a.set_values(1,2);
    b->set_values(3,4);
    d->set_values(5,6);
    d[1].set_values(7,8);
    cout << "a area: " << a.area() << endl;
    cout << "*b area: " << b->area() << endl;
    cout << "*c area: " << c->area() << endl;
    cout << "d[0] area: " << d[0].area() << endl;
    cout << "d[1] area: " << d[1].area() << endl;
    delete[] d;
    delete b;
}
