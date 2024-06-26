#include<iostream>
using namespace std;
class y;
class x{
    int val1;
    public:
        friend void swapno(x &,y &);
        void setno(int a){
            val1 = a;
        }
        void getno(){
            cout<<"The number is "<<val1<<endl;
        }
};

class y{
    int val2;
    public:
        friend void swapno(x &,y &);
        void setno(int b){
            val2 = b;
        }
        void getno(){
            cout<<"The number is "<<val2<<endl;
        }
};

void swapno(x &g,y &h){
    int ptr = g.val1;
    g.val1 = h.val2;
    h.val2 = ptr;
}

int main(){
    x p;
    y q;
    p.setno(30);
    p.getno();
    q.setno(50);
    q.getno();
    cout<<"After swapping the number is"<<endl;
    swapno(p,q);
    p.getno();
    q.getno();
    return 0;
}