#include <iostream>
#include <string>
using namespace std;

class Employee
{

private:
    string Secret_Password; // will not be access from outside
public:
    string name;
    int salary;

    Employee(string x, int y,string z)
    {
        this->name = x;
        this->salary = y;
        this->Secret_Password = z;
    }

    void printdetails()
    {
        cout << this->name << " is the employee and the salary is " << this->salary;
    }
};

int add(int x, int y)
{
    return x + y;
}

int main()
{
    // int age;
    // cout<<"Enter your age"<<endl;
    // cin>>age;

    // cout<<"Hello World"<<endl new line command
    //  single line comment
    /* Multi line commant*/

    /*Varialbles
    int integer data type
    short, int , long
    also the interger is case sensitive

    Variable name declaration start with letter or _

    Camelcase Notation:
    int marksInMaths = 83
    miM will suggest you this parameter

    short
    int
    Long
    Long Long
    float
    double
    long double

    float const b = 20;
    this will not allow to change me the variable value of parameter

    Take user Input
    cin>>a;

    Operators
    Airithmatic Operators
    +
    -
    *
    / This will give you integer/integer = integer
    \
    */

    // if (/* condition */)
    // {
    //     /* code */
    // }

    // elseif()
    // {

    // }

    // else{

    // }

    // This is cascade structure
    // switch (age)
    // {
    // case 18:
    //    cout << "You are 18 year old" <<endl;
    //     break;
    // case 12:
    //    cout << "You are 12 year old" <<endl;
    //     break;

    // default:
    //     break;
    // }

    int a = 5;
    // while (a<20)
    // {
    //     cout<<a<<endl;
    //     a++;
    // }

    // do
    // {
    //     a++;
    //     cout<<a<<endl;
    // } while (a<2);

    // for (int i = 0; i < a; i++)
    // {
    //     cout<<"Code will execute so many times"<<endl;
    // }

    // int main() will be basic is_function

    // cout<<"Sum of Two numbers "<<add(1,2);

    // arrays

    // int arr[34] = {1,3, 6}; //34 value i can store in this

    // cout<<arr[0]<<endl;
    // cout<<arr[1]<<endl;
    // cout<<arr[2]<<endl;

    // int arr2d[2][3] = {
    //     {1,2,3},
    //     {4,5,6}
    // };
    // for (int i = 0; i < 2; i++)
    // {
    //     for (int j = 0; j < 3; j++)
    //     {
    //         cout<< "Value of each value is "<<arr2d[i][j]<<endl;
    //     }

    // }

    // type casting
    // int a = 24;
    // cout<<(float) a;
    // type casting will not round the things

    // string name = "Harryputter";
    // cout<<"The name is "<< name.substr(2,3);

    // int a ;
    // int* ptr = &a ;
    // cout<<ptr; //address of a
    // cout<<*ptr; // value of pointer a

    // class is a template which you can use to create a number of object

    Employee Emp1("Jaggu", 1000, "Jaggu is the best");
    // Emp1.name = "Axit";
    // Emp1.salary = 1000;

    Emp1.printdetails();
    return 0;
}
