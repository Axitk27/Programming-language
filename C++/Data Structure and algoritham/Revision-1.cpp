#include<iostream>
using namespace std;

class Myarray{

    private:
        int size;
        int* address = new int[size];
        int used_size;
    public:
        Myarray(int x,int y){
            size = x;
            used_size = y;
        }

        void setdata(class Myarray* x){
            for (int i = 0; i < (x->used_size); i++)
            {
                cin>>(x->address)[i];
            }
        }

        void getdata(class Myarray* x){
            for (int i = 0; i < (x->used_size); i++)
            {
                cout<<"element is "<<i+1<<" "<<x->address[i]<<endl;
            }
        }

        void Addelement(class Myarray* x,int element){
            x->used_size +=1;
            x->address[used_size-1] = element;
        }

        void Remove(class Myarray* x,int position){
            
            for (int i = 0; i < x->used_size; i++)
            {
                if(i >= position){
                    x->address[position] = x->address[position + 1];
                }
            }
            x->used_size -=1;
        }

        void Remove_element(class Myarray* x,int element){
            int j = 0;
            for (int i = 0; i < x->used_size; i++)
            {
                if(x->address[i] == element){
                    if (x->address[i+1] == element)
                    {
                        true;
                        i++;
                    }
                    else
                    {
                        x->address[i] = x->address[i + 1];
                    }
                }
            }
            x->used_size -=1;
        }

        void Linearsearch(class Myarray* x,int element){
            for (int i = 0; i < x->used_size; i++)
            {
                if(x->address[i] == element){
                    cout<<"Position is " <<i+1<<endl;
                }
            }
            
        }

        void Binarysearch(class Myarray* x,int element){
            int start,Mid,End;
            for (int i = 0; i < x->used_size; i++)
            {
                if(x->address[i] == element){
                    cout<<"Position is " <<i+1<<endl;
                }
            }
            
        }
};



int main(){
    Myarray axit(10,5);
    axit.setdata(&axit);
    // axit.Addelement(&axit,10);
    axit.getdata(&axit);
    axit.Remove_element(&axit,1);
    cout<<" "<<endl;
    axit.getdata(&axit);
    // axit.Linearsearch(&axit,10);
    return 0;
}