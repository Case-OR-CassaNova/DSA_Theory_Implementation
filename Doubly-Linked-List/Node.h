#ifndef NODE_H
#define NODE_H
#include <iostream>
using namespace std;

class Node
{

public:
    int value;
    Node *next;
    Node *prev;
    Node(int value)
    {

        this->value = value;
        this->next = nullptr;
        this->prev = nullptr;
    }
};

#endif