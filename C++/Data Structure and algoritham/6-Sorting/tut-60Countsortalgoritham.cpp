#include <iostream>
using namespace std;

void printarray(int *A, int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << A[i] << " ";
    }
    cout << endl;
}

void countsort(int A[], int n)
{
    int max = A[0];

    for (int i = 1; i < n; i++)
    {
        if (max < A[i])
        {
            max = A[i];
        }
    }
    // cout << max << endl;

    int *B = new int[max + 1];

    for (int i = 0; i < (max + 1); i++)
    {
        B[i] = 0;
    }

    // increment the index in the counter
    int i = 0, j = 0;
    for (int i = 0; i < n; i++)
    {
        B[A[i]] = B[A[i]] + 1;
        // cout << B[A[i]] << endl;
        // printarray(B, max+1);
        // cout << endl;
    }

    while (i < max + 1)
    {
        if (B[i] > 0)
        {
            A[j] = i;
            B[i] = B[i] - 1;
            j++;
        }
        else
        {
            i++;
        }
    }
}

int main()
{
    int A[] = {1,2,5,3, 1, 2};

    int n = 6;
    cout << "Array" << endl;
    // printarray(A, n);
    cout << "Sorted Array" << endl;
    countsort(A, n);
    // printarray(A, n);
    return 0;
}