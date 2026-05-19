#include <iostream>

using namespace std;

int billy [] = {16, 2, 77, 40, 12071};
int n, result = 0;
int firstarray[] = {5, 10, 15};
int secondarray[] = {2, 4, 6, 8, 10};

void regulararray(int& n, int billy[]);
void arrayargfunction(int arg1[], int length_arg1, int arg2[], int length_arg2);
void printarray(int arg[], int length);
void nullterminatedchar();

int main()
{
    regulararray(n, billy);
    arrayargfunction(firstarray, 3, secondarray, 5);
    nullterminatedchar();
    return 0;
}

void regulararray(int& n, int billy[])
{
    cout << "regular array:\n";

    for (n=0; n<5; n++)
    {
        result += billy[n];
    }
    cout << result;

    cout << '\n';
}

void arrayargfunction(int arg1[], int length_arg1, int arg2[], int length_arg2)
{
    cout << "array as function param:\n";

    cout << "printarray(firstarray):\n";
    printarray(arg1, length_arg1);
    cout << "printarray(secondarray):\n";
    printarray(arg2, length_arg2);
}

void printarray(int arg[], int length)
{
    for (int n=0; n<length; n++)
        cout << arg[n] << " ";
    cout << '\n';
}

void nullterminatedchar()
{
    cout << "null-terminated char sequences:\n";

    char quiz[] = "Please enter your firstname: ";
    char greeting[] = "Hello, ";
    char yourname[80];
    cout << quiz;
    cin >> yourname;
    cout << greeting << yourname << "!";

    cout << '\n';
}
