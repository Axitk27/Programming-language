#include <iostream>
using namespace std;

class Myarray
{
    int total_size;
    int used_size;
    int *base_address;

public:
    void arrayconstruction(class Myarray *a, int size, int used);
    void setnumber(class Myarray *a);
    void display(class Myarray *a);
    void add(class Myarray *a, int b, int c);
};

void Myarray ::arrayconstruction(class Myarray *a, int size, int used)
{
    cout << "Array Construction Running" << endl;
    a->total_size = size;
    a->used_size = used;
    a->base_address = new int[size];
}

void Myarray ::setnumber(class Myarray *a)
{
    int x;
    cout << "Array Number is set" << endl;
    for (int i = 0; i < (a->used_size); i++)
    {
        cin >> x;
        (a->base_address)[i] = x;
    }
}

void Myarray ::display(class Myarray *a)
{
    cout << "Array Number is display" << endl;
    for (int i = 0; i < (a->used_size); i++)
    {
        cout << (a->base_address)[i] << endl;
    }
}

void Myarray ::add(class Myarray *a, int b, int c)
{
    int j = 0;

    for (int i = a->used_size; i > 0; i--)
    {
        if (i >= b)
        {
            (a->base_address[i + 1]) = (a->base_address[i]);
        }
    }
    a->used_size++;
    a->base_address[b] = c;
}

int main()
{
    class Myarray array1;
    array1.arrayconstruction(&array1, 10, 4);
    array1.setnumber(&array1);
    array1.display(&array1);
    array1.add(&array1, 1, 92819);
    array1.display(&array1);
    return 0;
}
