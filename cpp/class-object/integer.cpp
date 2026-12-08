#include <iostream>

using namespace std;

class sum
{
private:
    int a, b;

public:
    void add()
    {
        cout << "Enter a number: ";
        cin >> a;
        cout << "Enter an number: ";
        cin >> b;
        int c = a + b;
        cout << "The sum is " << c;
    }
};

int main(void)
{
    sum s;
    s.add();
    return 0;
}