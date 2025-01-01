#include <iostream>
#include <string>
using namespace std;

void display(char *x, int y)
{
    for (int i = 0; i < y; i++)
    {
        cout << x[i] << " ";
    }
}

int main()
{
    int length = 0, k = 0, result = 0;
    bool status;
    string alphabet, st;
    alphabet = "abcdefghijklmnopqrstuvwxyz";
    cin >> length;
    cin >> st;
    char st_lo[length]={};
    for (int i = 0; i < length; i++)
    {
        status = false;
        char c;
        c = tolower(st[i]);
        for (int j = 0; j < length; j++)
        {   
            if (c == st_lo[j])
            {
                status = true;
            }
        }

        if (status == false)
        {
            st_lo[k] = c;
            k++;
        }
    }
    for (int i = 0; i < length; i++)
    {
        // cout<<st_lo[i];
        for (int j = 0; j < 26; j++)
        {   
            if (st_lo[i] == alphabet[j])
            {
                result++;
            }
        }
    }

    if (result == 26)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
    return 0;
}