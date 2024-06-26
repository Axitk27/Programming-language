#include <iostream>
using namespace std;

int main()
{
    string x;
    cin >> x;
    int j = 0;
    int k = 0;
    for (int i = 0; i < x.size(); i++)
    {

        if (x.at(i) == '4')
        {
            j++;
        }

        else if (x.at(i) == '7')
        {
            {
                k++;
            }
        }

    }
        if (((j+k) == 7) || ((j+k) == 4))
        {
            cout << "YES";
        }
        else
        {
            cout << "NO";
        }

        return 0;
    }