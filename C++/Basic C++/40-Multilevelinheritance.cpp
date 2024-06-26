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

void Student :: Setrollno(int x){
    Rollno = x;
}

void Student :: Displayrollno(void){
    cout<<"The Roll no is "<<Rollno<<endl;
}

class Exam : public Student{
    protected:
        int Maths;
        int Chemestry;
        int Physics;
    public:
        void Setmarks(int,int,int);
        void Getmarks(void);
};

void Exam :: Setmarks(int x,int y, int z){
    Maths = x;
    Chemestry = y;
    Physics = z;
}
void Exam :: Getmarks(void){
    cout<<"The marks of are maths "<<Maths<<endl;
    cout<<"The marks of are Chemestry "<<Chemestry<<endl;
    cout<<"The marks of are Physics "<<Physics<<endl;
}


class Percentage : public Exam{
    private:
        float Percentile;
    public:
        void percentage_calculateion(void);
};

void Percentage::percentage_calculateion(void){
    Displayrollno();
    Getmarks();
    cout<<"The percentage is "<<(Maths + Chemestry + Physics)/3<<endl;
}

int main()
{
    Percentage Harry;
    Harry.Setrollno(10);
    Harry.Setmarks(100,80,90);
    Harry.percentage_calculateion();
    return 0;
}