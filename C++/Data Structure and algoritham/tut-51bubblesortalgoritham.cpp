#include <iostream>
using namespace std;

void printarray(int *A, int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << A[i] << endl;
    }
    cout << endl;
}

void BubblesortAdaptive(int *A, int n)
{
    int a = 0;
    bool issorted = true;
    for (int i = 0; i < n - 1; i++) // for number of pass
    {
        int j = 0;
            for (int j = 0; j < n - 1 - i; j++) // for number of comparision in each array
            {
                if (A[j] > A[j + 1])
                {
                    a = A[j];
                    A[j] = A[j + 1];
                    A[j + 1] = a;
                    if (i == 0)
                    {
                        issorted = false;
                    }
                }
            }
        if(issorted == true)
        {
            cout << "Array is already sorted" << endl;
            return;
        }
    }
}

void Bubblesort(int *A, int n)
{
    int a = 0;
    for (int i = 0; i < n - 1; i++) // for number of pass
    {
        int j = 0;
            for (int j = 0; j < n - 1 - i; j++) // for number of comparision in each array
            {
                if (A[j] > A[j + 1])
                {
                    a = A[j];
                    A[j] = A[j + 1];
                    A[j + 1] = a;
                }
            }
    }
}

int main()
{
    int A[] = {8, 2, 3, 4, 5, 6};
    int n = 6;
    cout << "Array" << endl;
    printarray(A, n);
    Bubblesort(A, n);
    cout << "Sorted Array" << endl;
    printarray(A, n);
    return 0;
}