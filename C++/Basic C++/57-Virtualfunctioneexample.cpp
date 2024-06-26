/*This can not be static
They are accessed by object pointers
Virtual function can be friend of base class
Virtual function in a base class might not be used
If virtual function is define in a base class and not defined in a derived class 
then it is okay as it will run the base class function
*/



#include<iostream>
using namespace std;

class CWH{

    protected:
        string title;
        float rating;
    public:
        CWH(){}
        CWH(string s,float r){
            title = s;
            rating = r;
        }

        virtual void Display(){
            cout<<"This is main function display called"<<endl;
        }
};

class CWHVideo : public CWH{
    float videolength;

    public :
        CWHVideo(){}
        CWHVideo(string s,float r,float vl):CWH(s,r){
            videolength = vl;
        }

        void Display(void){
            cout<<"This Video is about the title "<<title<<endl;
            cout<<"This Video rating is "<<rating<<"/5"<<endl;
            cout<<"This length of video "<<videolength<<" Minutes"<<endl;
        }
};

class CWHtext: public CWH{
    float Word;

    public :
        CWHtext(){}
        CWHtext(string s,float r,int wl):CWH(s,r){
            Word = wl;
        }

        // void Display(void){
        //     cout<<"This tutorial is about the title "<<title<<endl;
        //     cout<<"This tutorial rating is "<<rating<<"/5"<<endl;
        //     cout<<"This Word count is "<<Word<<endl;
        // }
};


int main(){
    CWH* tut[2];

    string title = "Code with harry Django Video";
    float rating = 4.8;
    float videolength = 20;
    CWHVideo video(title,rating,videolength);

    title = "Code with harry Django tutorial";
    rating = 4.9;
    int Words = 2000;
    CWHtext text(title,rating,Words);

    tut[0] = & video;  
    tut[1] = & text;  

    tut[0]->Display();
    tut[1]->Display();
    
    
    return 0;
}