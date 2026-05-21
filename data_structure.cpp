#include <iostream>
#include <string>
#include <sstream>
using namespace std;

#define N_MOVIES 3

struct movies_t {
    string title;
    int year;
} mine, yours;

struct movies_t_2 {
    string title;
    int year;
} films [N_MOVIES];

struct movies_t_3 {
    string title;
    int year;
};

void print_movie(movies_t movie);
void print_movie_2(movies_t_2 movie);
void example_1();
void example_2();
void example_3();

int main()
{
    //cout << "example_1:\n"; 
    //example_1();
    //cout << "example_2:\n";
    //example_2();
    cout << "example_3\n";
    example_3();

    return 0;
}

void print_movie(movies_t movie)
{
    cout << movie.title;
    cout << " (" << movie.year << ")\n";
}

void example_1()
{
    string mystr;

    mine.title = "2001 a space odyssey";
    mine.year = 1968;

    cout << "enter title: ";
    getline(cin, yours.title);
    cout << "enter year: ";
    getline(cin, mystr);
    stringstream(mystr) >> yours.year;

    cout << "my favorite movie is:\n ";
    print_movie(mine);
    cout << "and yours is:\n ";
    print_movie(yours);
}

void print_movie_2(movies_t_2 movie)
{
    cout << movie.title;
    cout << " (" << movie.year << ")\n";
}

void example_2()
{
    string mystr;
    int n;

    for (n=0; n<N_MOVIES; n++)
    {
        cout << "enter title: ";
        getline(cin, films[n].title);
        cout << "enter year: ";
        getline(cin, mystr);
        stringstream(mystr) >> films[n].year;
    }

    cout << "\nyou've entered these movies:\n";
    for (n=0; n<N_MOVIES; n++)
    {
        print_movie_2(films[n]);
    }
}

void example_3()
{
    string mystr;

    movies_t_3 amovie;
    movies_t_3 * pmovie;
    pmovie = &amovie;

    cout << "enter title: ";
    getline(cin, (*pmovie).title); // asterik pointer dereference
    cout << "enter year: ";
    getline(cin, mystr);
    stringstream(mystr) >> pmovie->year; // arrow operator pointer dereference

    cout << "\nyou've entered:\n";
    cout << pmovie->title;
    cout << " (" << (*pmovie).year << ")\n";
}
