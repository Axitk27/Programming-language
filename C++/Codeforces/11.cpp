#include <iostream>
#include <vector>
using namespace std;

void display(vector<int> x,int y){
    for (int i = 0; i < y; i++)
    {
        cout<<x[i]<<" " ;
    }
    cout<<endl;
}

int main() {
    int n1; // First number
    vector<int> array1, array2;

    // Read the first number
    cin >> n1;

    // Read the first array
    int size1;
    cin >> size1; // Size of the first array
    for (int i = 0; i < size1; i++) {
        int num;
        cin >> num;
        array1.push_back(num);
    }

    // Read the second array
    int size2;
    cin >> size2; // Size of the second array
    for (int i = 0; i < size2; i++) {
        int num;
        cin >> num;
        array2.push_back(num);
    }

}
