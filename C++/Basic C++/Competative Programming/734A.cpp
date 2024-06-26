#include <iostream>
using namespace std;

int main()
{
    int x;
    string y;
    cin >> x>>y;
    int j = 0;
    int k = 0;
    for (int i = 0; i < y.size(); i++)
    {

        if (y.at(i) == 'A')
        {
            j++;
        }

        else if (y.at(i) == 'D')
        {
            {
                k++;
            }
        }

    }
        if (j>k)
        {
            cout << "Anton";
        }
        else if(j<k)
        {
            cout << "Danik";
        }
        else{
            cout<<"Friendship";
        }

        return 0;
}