// protect mode means parameter can be inheritat

/* Inheritance of Table
                    Private Derivation   Public Derivation    Protected Derivation
Private Member      Not inheritance      Not inheritance      Not inheritance
Public Member       Private Member       Public Member        Protected Member
Protected Member    Private Member       Protected Member     Protected Member

*/

// derived class is created from the base class

#include <iostream>
using namespace std;

class Base
{
private:
    int Data5;

protected:
    int Data1;
    int Data2;
};

class Derived : private Base
{
private:
    int Data3;

public:
    int Data4;

    void setdata(void)
    {
        Data4 = 20;
    }
};

int main()
{
    Derived Res;
    Res.Data4 = 10;
    return 0;
}
