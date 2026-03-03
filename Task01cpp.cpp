#include "MyList.h"
#include <iostream>

using namespace std;

int main()
{
    MyList<int> list(5);

    list.addElementAtFirstIndex(10);
    list.addElementAtFirstIndex(20);
    list.addElementAtLastIndex(30);
    list.addElementAtLastIndex(40);
    list.addElementAtFirstIndex(50);

    cout << "List after adding elements: ";
    list.displayList();

    list.removeElementFromStart();
    cout << "List after removing from start: ";

    list.displayList();

    list.removeElementFromEnd();
    cout << "List after removing from end: ";

    list.displayList();

    return 0;
}