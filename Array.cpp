#include <iostream>
using namespace std;

class Array
{
private:
    int capacity;
    int last_index;
    int *p;

public:
    Array(int size)
    {
        capacity = size;
        p = new int[capacity];
        last_index = -1;
    }
    bool Is_Empty()
    {
        if (last_index == -1)
            return true;
        else
            return false;
    }
    void Append(int element)
    {
        if (last_index + 1 == capacity)
        {
            throw "Array is Full";
        }
        last_index = last_index + 1;
        p[last_index] = element;
    }
    void InsertSA(int element, int index)
    {
        if (last_index + 1 == capacity)
        {
            throw "Array is Full";
        }
        if (index < 0 || index > last_index)
        {
            throw "Invalid Index";
        }
        for (int i = last_index; i >= index; i--)
        {
            p[i + 1] = p[i];
        }
        p[index] = element;
        last_index = last_index + 1;
    }
    void Edit(int index, int element)
    {
        if (index < 0 || index > last_index)
        {
            throw "Invalid Index";
        }
        p[index] = element;
    }
    void Delete(int index)
    {
        if (last_index == -1)
        {
            throw "Array is Empty";
        }
        if (index < 0 || index > last_index)
        {
            throw "Invalid Index";
        }
        for (int i = index; i < last_index; i++)
        {
            p[i] = p[i + 1];
        }
        last_index--;
    }
    bool Is_full()
    {
        if (capacity == last_index + 1)
            return true;
        else
            return false;
    }
    int Get(int index)
    {
        if (index > last_index || index < 0)
        {
            throw "invalid index";
        }
        return p[index];
    }
    int Count()
    {
        return last_index+1;
    }
    ~Array()
    {
        delete[] p;
    }
    int Find_element(int element)
    {
        for (int i = 0; i <= last_index; i++)
        {
           if (p[i]==element)
          return i;           
        }
        return -1;
    }
};

int main()
{
    Array(4);
}