// Visibility mode is private or public. Default should be private
//(1) Private visibility Mode - Public member of base class will become private
//(2) Public visibility Mode - Public member of base class will become public
//(3) Private member will not inheritant in any case because it was the private information


#include<iostream>
using namespace std;

class Employee{

    private:
    int id;
    public:
     
     float salary;
      Employee(){}
      Employee(int Empid){
        id = Empid;
      }

      void getid(int a){
        id = a;
      }

      void printdata(void){
        cout<<"The Employee id is "<< id <<endl;
      }
};

class Programmer : public Employee{ //Single inheritance of the class
    public:
        Programmer(void){}
        int language;
        Programmer(int Empid){
            // id = Empid;
            language = 20;
        }
};



int main(){
    // Programmer raj(10); // here i have created the object with using the Employee
    // raj.printdata();
    Programmer Axit;
    Axit.getid(10);
    Axit.printdata();

    return 0;
}