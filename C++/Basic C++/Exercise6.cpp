#include<iostream>
#include<math.h>
using namespace std;

class Simplecalculator{

    protected:
        int x,y;
        float answer;
        char c;
    
        void Displayanswer(void){
            cout<<"The answer is:"<<answer<<endl;
        }
    public:
        void Setno(void){
            cout<<"Enter the number"<<endl;
            cin>>x>>y;
        }

        void Displayoption(void){
            cout<<"Which Operation you want to perform: +,-,/,*"<<endl;
            cin>>c;
            calculation();
            Displayanswer();
        }

        void calculation(void){
            switch (c)
            {
            case '+':
                answer = x+y;
                break;
            case '-':
                answer = x-y;
                break;
            case '*':
                answer = x*y;
                break;
            case '/':
                answer = x/y;
                break;
            
            default:
                cout<<"Correct option is not selected"<<endl;
                break;
            }
        }

        


};
class Scientificcalculator{

    protected:
        double x;
        float answer_scientific;
        string str;

        void Displayanswerscientific(void){
            cout<<"The answer is:"<<answer_scientific<<endl;
        }
    public:
        void Setnoscientific(void){
            cout<<"Enter the number"<<endl;
            cin>>x;
        }

        void Displayoptionscientific(void){
            cout<<"Which Operation you want to perform: sin,cos,tan,sec"<<endl;
            cin>>str;
            calculationscientific();
            Displayanswerscientific();
        }

        void calculationscientific(void){
            
            if (str == "sin"){
                answer_scientific = sin(x);
            }
            else if(str == "cos"){
                answer_scientific = cos(x);
            }
            else if(str == "tan"){
                answer_scientific = tan(x);
            }
            else if(str == "sec"){
                answer_scientific = 1/(cos(x));
            }
            else{
                cout<<"Correct option is not selected"<<endl;
            }
        }

        


};

class hybridcalculator : protected Simplecalculator,protected Scientificcalculator{
    private:
        int option;
    public:
    void functanality(){
        cout<<"Which things you want to do "<<endl
        <<"1 - Simple calculation"<<endl
        <<"2 - Scientific calculation"<<endl;
    cin>>option;
    calculation();
    }

    void calculation(){
        switch (option)
        {
        case 1:
            Setno();
            Displayoption();
            break;
        
        case 2:
            Setnoscientific();
            Displayoptionscientific();
            break;
        }
    }

};

int main(){
    hybridcalculator Axit;
    Axit.functanality();
    return 0;
}


//if you are having two function with the same name then you need to define that in your derived class which function should be called

// class{
//     void getdata{
//       void Scientificcalculator::Setnoscientific()
//     }

// }