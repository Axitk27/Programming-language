#include <iostream>
using namespace std;

void printarray(int *A, int n)
{
    for (int i = 0; i <= n; i++)
    {
        cout << A[i]<<" ";
    }
    cout << endl;
}

void Merge(int *A, int mid, int lo, int hi)
{
    int i,j,k;
    int B[hi+1];
    i = lo;
    j = mid+1;
    k = lo;
    while (i <= mid && j <= hi)
    {
        if (A[i]<A[j])
        {
            B[k] = A[i];
            k++;
            i++;
        }
        else{
            B[k] = A[j];
            k++;
            j++;
        }
    }

    while (i<=mid)
    {
        B[k]=A[i];
        i++;
        k++;
    }
    while (j<=hi)
    {
        B[k]=A[j];
        j++;
        k++;
    }
    
    for (int i = lo; i <= hi; i++)
    {
        A[i] = B[i];
    }
    // A = B;
}

void mergesort(int A[],int lo, int hi){
    if (lo<hi)
    {
        int mid = (lo+hi)/2;
        mergesort(A,lo,mid);
        mergesort(A,mid+1,hi);
        Merge(A,mid,lo,hi);
    }
    
}

int main()
{
    int A[] = {10,2,3,64,75,96,4657,8};
    int hi = 7;
    int lo = 0;
    cout << "Array" << endl;
    printarray(A, hi);
    cout << "Sorted Array" << endl;
    mergesort(A,lo,hi);
    printarray(A, hi);
    return 0;
}