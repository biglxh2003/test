#include <iostream>
using namespace std;

//动态数组示例
class DynamicArray 
{
    private:
        int *data;
        int size;
        int capacity;
    public:
        DynamicArray(int initcapacity = 4)
        {
            capacity = initcapacity;
            size = 0;
            data = new int[capacity];
        }
        ~DynamicArray()
        {
            delete[] data;
        }
        int getSize(void) const;
        int getCapacity(void) const;
        bool getData(int index, int &outdata) const;
        void push_back(int value);
        void pop_back(void);
};

int DynamicArray::getSize(void) const
{
    return size;
}

int DynamicArray::getCapacity(void) const
{
    return capacity;
}

bool DynamicArray::getData(int index, int &outdata) const
{
    if(index < 0 || index >= size)
    {
        cout << "index invalid" << endl;
        return false;
    }
    else
    {
        outdata = data[index];
        return true;
    }
}

void DynamicArray::push_back(int value)
{
    if(size == capacity)
    {
        capacity *= 2;
        int *newData = new int[capacity];
        for(int i = 0; i < size; i++)
        {
            newData[i] = data[i];
        }
        delete[] data;
        data = newData;
    }
    data[size++] = value;
}

void DynamicArray::pop_back(void)
{
    if(size > 0)
        size--;
}

int main(void)
{
    DynamicArray arr;
    int data = 0;
    arr.push_back(100);
    arr.getData(0,data);
    cout << data << endl;
    cout << "Size: " << arr.getSize() << ", Capacity: " << arr.getCapacity() << endl;
}