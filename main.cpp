#include <iostream>
using namespace std;

class MyVector
{
private:
    int *data;    // pointer to heap array
    int size;     // how many elements currently
    int capacity; // how much space we have

public:
    // Constructor
    MyVector()
    {
        capacity = 2; // start small
        size = 0;
        data = new int[capacity];
    }

    // Destructor - must free memory
    ~MyVector()
    {
        delete[] data;
    }

    void push(int val)
    {
        if (size == capacity)
        {
            resize();
        }
        data[size] = val;
        size++;
    }

    // if size == capacity, resize first
    // then add val at data[size], increment size

    void pop()
    {
        if (size == 0)
        {
            cout << "Vector is empty" << endl;
            return;
        }
        size--;
        // remove last element (just decrease size)
    }

    int get(int index)
    {
        if (index < 0 || index >= size)
        {
            cout << "index out of bound" << endl;
            return -1;
        }
        return data[index];
        // return data[index]
        // handle out of bounds
    }

    void resize()
    {
        int *newarr = new int[capacity * 2];
        for (int i = 0; i < size; i++)
        {
            newarr[i] = data[i];
        }
        delete[] data;
        data = newarr;
        capacity = capacity * 2;
        // create new array with double capacity
        // copy old data into new array
        // delete old array
        // point data to new array
    }

    void print()
    {
        for (int i = 0; i < size; i++)
            cout << data[i] << " ";
        cout << endl;
    }
    int getsize(){
        return size;

    }
    int getcapacity(){
        return capacity;
    }
};

int main()
{
    
    MyVector v12;
    for (int i = 0; i < 1000; i++)
    {
        v12.push(i);
    }
    cout << v12.get(0) << endl;   // expected: 0
    cout << v12.get(999) << endl; // expected: 999
    cout<< v12.getsize()<< endl;
    cout<< v12.getcapacity()<< endl;
    return 0;
}