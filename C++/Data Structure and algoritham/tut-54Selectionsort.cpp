#include <iostream>
using namespace std;

void printarray(int *A, int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << A[i];
    }
    cout << endl;
}


void Selectionsort(int *A, int n)
{   
    int temp,indexofMin;
    for (int i = 0; i <= n-1; i++)
    {
        indexofMin = i ;
        for (int j = i+1; j <= n-1; j++)
        {
            if (A[j] < A[indexofMin])
            {
                indexofMin = j;
            }
            
        }
        
        temp = A[i] ;
        A[i] = A[indexofMin];
        A[indexofMin] = temp;
    }
    
    
}

int main()
{
    int A[] = {8, 2, 3, 4, 5, 6};
    int n = 6 ;
    cout << "Array" << endl;
    printarray(A, n);
    cout << "Sorted Array" << endl;
    Selectionsort(A, n);
    printarray(A, n);
    return 0;
}