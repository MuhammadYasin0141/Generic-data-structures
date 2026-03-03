#pragma once
#include "List.h"

template <typename Type>
class MyList : public List<Type> {
public:

    MyList(int maxSize = 10);

    void addElementAtFirstIndex(Type element);
    void addElementAtLastIndex(Type element);
    Type removeElementFromEnd();
    void removeElementFromStart();
    void displayList();

};