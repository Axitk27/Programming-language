#include <iostream>
using namespace std;
// static variable by default would be set to 0
// in python class method is used to change the variable of the class parameter
// you can run this function directky by class no need to access via the object
// static variable is only one and shared by all the instance of the class
// static member function can access only static variable not any other parameter

class Employee
{
private:
    int id;
    static int count;

public:
    void setdata(void);
    void getdata(void);
    static void countprint(void)
    {
        cout<<"The number of Employee is "<<count;
    }   
};

void Employee::setdata(void)
{
    cout << "Enter the id of Employee" << endl;
    cin >> id;
    count++;
    // cout<<count;
}

void Employee::getdata(void)
{
    cout << "The id of Employee is " << id << " The count of Employee is " << count << endl;
}

int Employee::count; // static method to define the parameter common between all the class

int main()
{
    Employee Axit, harry;
    Axit.setdata();
    Axit.getdata();
    Employee::countprint();
    harry.setdata();
    harry.getdata();
    Employee::countprint();
    return 0;
}