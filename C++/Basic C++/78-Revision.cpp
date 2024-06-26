#include <iostream>
using namespace std;
 
template <class T>
class vector
{
    public:
    T *arr;
    int size;
};
 
int main()
{
    vector<int> v1;
    vector<float> v2;
    cout<<sizeof(v1.arr)<<endl;
    cout<<sizeof(v2.arr);
}
