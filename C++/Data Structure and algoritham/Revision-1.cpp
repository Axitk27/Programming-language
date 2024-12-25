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

        void setdata(){
            for (int i = 0; i < (this->used_size); i++)
            {
                cin>>(this->address)[i];
            }
        }

        void getdata(){
            for (int i = 0; i < (this->used_size); i++)
            {
                cout<<"element is "<<i+1<<" "<<this->address[i]<<endl;
            }
        }

        void Addelement(int element){
            this->used_size +=1;
            this->address[used_size-1] = element;
        }

        void Remove(int position){
            
            for (int i = 0; i < this->used_size; i++)
            {
                if(i >= position){
                    this->address[position] = this->address[position + 1];
                }
            }
            this->used_size -=1;
        }

        void Remove_element(int element){
            int j[this->size];
            int k = 0;
            for (int i = 0; i < this->used_size; i++)
            {
                if(this->address[i] == element){
                    j[k] = i;
                    k++;
                }
            }

            for (int i = 0; i < this->used_size; i++)
            {
                if(i )
            }
            
            this->used_size -=1;
        }

        void Linearsearch(class Myarray* x,int element){
            for (int i = 0; i < x->used_size; i++)
            {
                if(x->address[i] == element){
                    cout<<"Position is " <<i+1<<endl;
                }
            }
            
        }

        void Binarysearch(int element){
            int start,Mid,End;
            for (int i = 0; i < this->used_size; i++)
            {
                if(this->address[i] == element){
                    cout<<"Position is " <<i+1<<endl;
                }
            }
            
        }
};



int main(){
    Myarray axit(10,5);
    axit.setdata();
    // axit.Addelement(&axit,10);
    axit.getdata();
    axit.Remove_element(1);
    cout<<" "<<endl;
    axit.getdata();
    // axit.Linearsearch(&axit,10);
    return 0;
}