/*If you have some class same but just a parameter type is different then creating somany class will not be a good practise so in that case you will 
create a template and then derived a class from that
class-->object
Template-->class
We can do a generic programming

syntex for template

template <class T>
class vector{
    T* arr;
    public:
        void add(T a, T b){
            T c;
            c = a + b;
        }

    many more method here
}

int main(){
    vector <int> myvectorint;
    vector <float> myvectorfloat;
    created a two object using the template
}
*/ 
#include<iostream>
using namespace std;

template <class T>
class vector{
    T* arr;
    public:
        void add(T a, T b){
            T c;
            c = a + b;
            cout<<c<<endl;
        }

};

int main(){
    vector<int> vectorint;
    vector<float> vectorfloat;
    vectorint.add(1,2);
    vectorfloat.add(1.1,2.1);
    return 0;
}