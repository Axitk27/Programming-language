// #include <iostream>
// using namespace std;
 
// int main()
// {
//     // int a[100] = {1,2,3,4,5};
//     // int *b = a;

//     // std::cout << "Value of variable a is " << *(b + 2) << endl;

//     // return 0;
// }

//String

// #include <iostream>
// #include <string>
// using namespace std;
 
// int main()
// {
//     // declare and initialise string
//     string str = "CodeWithHarry";
//     cout << str[0] << endl;
//     return 0;
// }


//Strudcture

// #include <iostream>
// using namespace std;
 
// struct employee
// {
//     /* data */
//     int eId;
//     char favChar;
//     int salary;
// };
 
// int main()
// {
//     employee Harry;
//     Harry.eId = 10;
//     Harry.salary = 500;
//     Harry.favChar = 'C';

//     cout<<Harry.eId<<endl;
//     cout<<Harry.salary<<endl;
//     cout<<Harry.favChar<<endl;
//     return 0;
// }

//Unions

// #include <iostream>
// using namespace std;
 
// union money
// {
//     /* data */
//     int rice;
//     char car;
//     float pounds;
// };
 
// int main()
// {
//     union money m1;
//     // m1.car = 'M';
//     m1.pounds = 10;

//     cout<<m1.car<<endl;
//     cout<<m1.pounds<<endl;
// }

//enum

// #include <iostream>
// using namespace std;
 
// enum Meal
// {
//     breakfast,
//     lunch,
//     dinner,
//     pound
// };

// int main()
// {
//     Meal m1 = breakfast;
//     Meal m2 = pound;
//  cout << "The value of dinner is " << breakfast << endl;
//  cout << "The value of dinner is " << lunch << endl;
//  cout << "The value of dinner is " << dinner << endl;
//  cout << "The value of dinner is " << pound << endl;
// }

//Function Overloading

// #include<iostream>
// using namespace std;

// class Employee
// {
// private:
//     int id;
//     int salary;
// public:

// void sum(int a, int b);

// };

// void Employee :: sum(int a, int b){
//     cout<<"Data type is integer"<<endl;

// }



// int main(){
//     Employee axit;
//     axit.sum(1,2);
//     return 0;
// }


//static method

// #include <iostream>
// using namespace std;
 
// class Employee
// {
 
// public:
//     static int count; //static variable
//     string eName;
 
//     void setName(string name)
//     {
//         eName = name;
//         count++;
//     }
 
//     static int getCount()//static method
//     {
//         return count;
//     }
// };
 
// int Employee::count = 0; //defining the value of count
 
// int main()
// {
//     Employee Harry,rohan;
//     Harry.setName("Harry");
//     rohan.setName("Rohan");
//     cout << Employee::getCount() << endl;
// }

// #include <iostream>
// using namespace std;
 
// class Employee
// {
 
// public:
//     int count = 0 ; //returns number of employees
//     string eName;
 
//     //Constructor
//     Employee()
//     {
//         count++; //increases employee count every time an object is defined
//     }
 
//     void setName(string name)
//     {
//         eName = name;
//     }
 
//     int getCount()
//     {
//         return count;
//     }
// };
 
// // int Employee::count = 0; //defining the value of count
 
// int main()
// {
//     Employee Harry1;
//     Employee Harry2;
//     Employee Harry3;
//     cout << Harry1.getCount() << endl;
//     cout << Harry2.getCount() << endl;
//     cout << Harry3.getCount() << endl;
// }

#include <iostream>
#include <fstream>
 
using namespace std;
 
int main()
{
    ifstream in("example.txt"); 
    return 0;
}
