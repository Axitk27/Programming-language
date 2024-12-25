#include <iostream>
using namespace std;

class Myarray
{
    int total_size;
    int used_size;
    int *base_address;

public:
    void arrayconstruction(int size, int used);
    void setnumber();
    void display();
    void add(int b, int c);
};

void Myarray :: arrayconstruction(int size, int used)
{
    cout << "Array Construction Running" << endl;
    this->total_size = size;
    this->used_size = used;
    this->base_address = new int[size];
}

void Myarray ::setnumber()
{
    int x;
    cout << "Array Number is set" << endl;
    for (int i = 0; i < (this->used_size); i++)
    {
        cin >> x;
        (this->base_address)[i] = x;
    }
}

void Myarray ::display()
{
    cout << "Array Number is display" << endl;
    for (int i = 0; i < (this->used_size); i++)
    {
        cout << (this->base_address)[i] << endl;
    }
}

void Myarray ::add(int b, int c)
{
    int j = 0;

    for (int i = this->used_size; i > 0; i--)
    {
        if (i >= b)
        {
            (this->base_address[i + 1]) = (this->base_address[i]);
        }
    }
    this->used_size++;
    this->base_address[b] = c;
}

int main()
{
    class Myarray array1;
    array1.arrayconstruction(10, 4);
    array1.setnumber();
    array1.display();
    array1.add(2, 10);
    array1.display();
    return 0;
}
