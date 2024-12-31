#include <iostream>
using namespace std;

void printarray(int *A, int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << A[i]<<" ";
    }
    cout << endl;
}

int partition(int A[], int low, int high)
{
    int pivot = A[low];
    int i = low + 1;
    int j = high;
    int temp;
    do
    {
        while (A[i] >= pivot && i <= high)
        {
            i++;
        }
        while (A[j] < pivot && j >= low)
        {
            j--;
        }

        if (i < j)
        {
            temp = A[i];
            A[i] = A[j];
            A[j] = temp;
        }

    } while (i < j);
    //Swap the value
    temp = A[low];
    A[low] = A[j];
    A[j] = temp;
    return j;
}
void Quicksort(int A[], int low, int high)
{
    int partionindex; // Index of pivot after partition

    if (low < high)
    {
        partionindex = partition(A, low, high);
        Quicksort(A, low, partionindex - 1);  // Sort left array
        Quicksort(A, partionindex + 1, high); // Sort Right array
    }
}

int main()
{
    int A[] = {10,29,378738,8,1,2};
 

    int n = 6;
    cout << "Array" << endl;
    printarray(A, n);
    cout << "Sorted Array" << endl;
    Quicksort(A, 0, n - 1);
    printarray(A, n);
    return 0;
}