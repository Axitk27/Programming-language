//Class help me to creat a custom object type
//Pointer is just an storage which store the value of the object
#include<iostream>
using namespace std;

class Shop{

    private:
        int x,y;
    public:
        void setdata(int a , int b){
            x = a;
            y = b;
        }
        void getdata(){
            cout<<"The id is "<<x<<endl;
            cout<<"The price of the item is "<<y<<endl;
        }
};



int main(){
    int size = 3;
    int p, q;
    //it will create three 3 object and address of the first will be stored in the p
    //Then you can use incremenet to access all the member 
    Shop* ptr = new Shop[size];
    Shop* ptr1 = ptr;

    for (int i = 0; i < size; i++)
    {
        cout<<"Enter the price and id of the value"<<endl;
        cin>>p>>q;
        ptr->setdata(p,q);
        ptr++;
    }

    for (int j = 0; j < size; j++)
    {
        ptr1->getdata();
        ptr1++;
    }
    


    return 0;
}