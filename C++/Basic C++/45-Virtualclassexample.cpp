#include <iostream>
using namespace std;

class Student
{
protected:
    int Rollno;

public:
    void Setrollno(int);
    void Displayrollno(void);
};

void Student ::Setrollno(int x)
{
    Rollno = x;
}

void Student ::Displayrollno(void)
{
    cout << "The Roll no is " << Rollno << endl;
}

class Test : virtual public Student
{
protected:
    int Maths;
    int Chemestry;
    int Physics;

public:
    void Settestmarks(int, int, int);
    void Gettestmarks(void);
};

void Test ::Settestmarks(int x, int y, int z)
{
    Maths = x;
    Chemestry = y;
    Physics = z;
}
void Test ::Gettestmarks(void)
{
    cout << "The marks of  maths are " << Maths << endl;
    cout << "The marks of Chemestry are  " << Chemestry << endl;
    cout << "The marks of Physics are  " << Physics << endl;
}

class Sports : virtual public Student
{
protected:
    int Cricket;
    int Football;

public:
    void Setsportsmarks(int, int);
    void Getsportsmarks(void);
};

void Sports::Setsportsmarks(int x, int y)
{
    Cricket = x;
    Football = y;
}
void Sports ::Getsportsmarks(void)
{
    cout << "The marks of cricket are " << Cricket << endl;
    cout << "The marks of football are " << Football << endl;
}

class Result : public Test, public Sports
{
protected:
    float percentage;

public:
    void Resultcalculation(void)
    {
        percentage = (Maths + Physics + Chemestry + Cricket + Football) / 5;
        Displayrollno();
        Getsportsmarks();
        Gettestmarks();
        cout << "The resultent marks are " << percentage << endl;
    }
};

int main()
{   Result Jivbhartischool;
    Jivbhartischool.Setrollno(7);
    Jivbhartischool.Settestmarks(100,97,89);
    Jivbhartischool.Setsportsmarks(80,90);
    Jivbhartischool.Resultcalculation();
    return 0;
}