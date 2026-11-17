#include <iostream>
using namespace std;

int square(int n);

int main(void)
{
    int n;

    cout << "Enter a number: ";
    cin >> n;

    cout << "Square = " << square(n);

    return 0;
}

int square(int n)
{
    return n * n;
}