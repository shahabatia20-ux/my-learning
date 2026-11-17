#include <iostream>

using namespace std;

namespace school
{
    class student
    {
        int admno;
        string name;

        void newstudent()
        {
            
        }
    };
}

int main(void)
{
    school::student st;
    cout << st.admno;
    st.newstudent();
}