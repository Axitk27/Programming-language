// distance between two point

#include<iostream>
#include <math.h> 
using namespace std;

class xyz{

    private:
        int a,b;

    public:
        void setpoint(int x, int y){ 
            a = x;
            b = y;
        }
        friend float distance(xyz c1, xyz c2);
};

float distance(xyz c1, xyz c2){
    float p = pow(c1.a-c2.a,2);
    float q = pow(c1.b-c2.b,2);
    return sqrt(p+q);
}


int main(){
    xyz p1,q1;
    p1.setpoint(1,0);
    q1.setpoint(70,0);
    float dist = distance(p1,q1);
    cout<<"The distance is "<<dist;
    return 0;
}