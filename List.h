#pragma once

template <typename Type>
class List {
protected:

    Type* arr;
    int maxSize;
    int currentSize;

public:
    List(int maxSize = 10);
    List(const List<Type>& other);
    virtual ~List();

    virtual void addElementAtFirstIndex(Type element) = 0;
    virtual void addElementAtLastIndex(Type element) = 0;
    virtual Type removeElementFromEnd() = 0;
    virtual void removeElementFromStart() = 0;


};