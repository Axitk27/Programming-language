#include <iostream>
using namespace std;

int main()
{
    string x,y;
    int j = 1, n, t;
    cin >> n >> t >> x;
    y = x;
    for (int i = 0; i < t; i++)
    {
        for (int i = 0; i < (n-1); i++)
        {
            if (x[i] == 'B' && x[j] == 'G')
            {
                y[i] = 'G';
                y[j] = 'B';
            }
            j++;
        }
    x=y;
    j = 1;
    }
    cout<<y<<endl;
    return 0;
}