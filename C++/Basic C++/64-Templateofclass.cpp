//One thing when you are making a template you need to be sure that there is not other type defined incide other then template data type

#include<iostream>
using namespace std;

template<class T>
class vector{
    public:
        T *arr;
        int size;

        vector(int x){
            size=x;
            arr = new T[size];
        }

        T dotproduct(vector &c){
            T sum = 0;
            for (int i = 0; i < size; i++)
            {
                sum += this->arr[i]*c.arr[i];
            }
            return sum;
        }
};



int main(){
    vector<float> v1(3);
    vector<float> v2(3);
    v1.arr[0]= 10.1;
    v1.arr[1]= 1.0;
    v1.arr[2]= 12.1;
    v2.arr[0]= 1;
    v2.arr[1]= 0;
    v2.arr[2]= 0;
    float sum ;
    sum = v1.dotproduct(v2);
    cout<<sum;
    return 0;
}