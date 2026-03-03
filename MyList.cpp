#include "MyList.h"
#include <iostream>
using namespace std;

template <typename Type>
MyList<Type>::MyList(int maxSize) : List<Type>(maxSize)
{

}

template <typename Type>
void MyList<Type>::addElementAtFirstIndex(Type element)
{
    if (this->currentSize < this->maxSize)
    {
        for (int i = this->currentSize; i > 0; --i)
        {
            this->arr[i] = this->arr[i - 1];
        }
        this->arr[0] = element;
        this->currentSize++;
    }
    else
    {
         cout << "List is full!" <<  endl;
    }
}

template <typename Type>
void MyList<Type>::addElementAtLastIndex(Type element)
{
    if (this->currentSize < this->maxSize)
    {
        this->arr[this->currentSize] = element;
        this->currentSize++;
    }
    else
    {
         cout << "List is full!" <<  endl;
    }
}

template <typename Type>
Type MyList<Type>::removeElementFromEnd()
{
    if (this->currentSize > 0)
    {
        Type element = this->arr[this->currentSize - 1];
        this->currentSize--;
        return element;
    }

     cout << "List is empty!" <<  endl;
    return Type();
}

template <typename Type>
void MyList<Type>::removeElementFromStart()
{
    if (this->currentSize > 0)
    {
        for (int i = 0; i < this->currentSize - 1; ++i)
        {
            this->arr[i] = this->arr[i + 1];
        }
        this->currentSize--;
    }
    else
    {
         cout << "List is empty!" <<  endl;
    }
}

template <typename Type>
void MyList<Type>::displayList()
{
    if (this->currentSize == 0)
    {
         cout << "List is empty!" <<  endl;
    }
    else
    {
        for (int i = 0; i < this->currentSize; i++)
        {
             cout << this->arr[i] << " ";
        }
         cout <<  endl;
    }
}
