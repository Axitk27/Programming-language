/*
Pure Virtual class - Mane I need to define a virtual class in a derived class
Abstract base class mean I will define new class by using derived method of class
this class contain minimum one virtual class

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

        virtual void Display()=0;//should be defined like this only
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

        void Display(void){
            cout<<"This tutorial is about the title "<<title<<endl;
            cout<<"This tutorial rating is "<<rating<<"/5"<<endl;
            cout<<"This Word count is "<<Word<<endl;
        }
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