#include <iostream>
using namespace std;

struct union_1 {
    char title[50];
    char author[50];
    union {
        float dollars;
        int yens;
    } price;
};

struct union_2 {
    char title[50];
    char author[50];
    union {
        float dollars;
        int yen;
    };
};

int main()
{
    union_1 book_1;
    book_1.price.dollars = 5.0;
    cout << "union- book_1.price.dollars: ";
    cout << book_1.price.dollars << endl;

    union_2 book_2;
    book_2.dollars = 4.0;
    cout << "anonymous union- book_2.dollars: ";
    cout << book_2.dollars << endl;
}
