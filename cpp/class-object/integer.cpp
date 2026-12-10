#include <iostream>

using namespace std;

class integer
{
private:
    int i;
public:
    void set(int i)
    {
        this->i = i;
    }

    int get()
    {
        return i;
    }

    integer operator+(integer& x)
    {
        integer sum;
        sum.i = i + x.i;
        return sum;
    }
};

int main(void)
{
    integer a, b, c;
    a.set(10);
    b.set(20);
    c = a + b;
    cout << "c = " << c.get();
    return 0;
}
