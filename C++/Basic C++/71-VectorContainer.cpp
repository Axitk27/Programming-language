#include<iostream>
#include<vector>
using namespace std;

template<class T>
void display(vector<T> &v){
    for (int i = 0; i < v.size(); i++)
    {
    // cout<<v.at(i)<<" "; same as the other out put
    cout<<v[i]<<" ";
    }
    cout<<endl;   
}


int main(){
    vector<int> vec1;  
    vector<int> vec2(4);  
    vector<int> vec3(vec2);  
    vector<int> vec4(6,3);  //first no number of time the second value 
    int x;
    display(vec4);
//In array we can not add more element then length
//Vector is the resizable array
    for (int i = 0; i < 4; i++)
    {
        cin>>x;
        vec1.push_back(x); 

    }
    
    display(vec1);
    vector<int>:: iterator iter = vec1.begin();//first we need to create one iterator so it can point at somewhere
    vec1.insert(iter,566);//here we are adding the value 566 at the position 1
    // vec1.pop_back();//last element will be removed
    display(vec1);
    return 0;
}