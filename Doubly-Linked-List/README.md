# Doubly Linked List Implementation

### Node Class


```
Node.h

```

```cpp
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


```

### DoublyLinkedList Class

```
DoublyLinkedList.h
```

```cpp
#ifndef DOUBLYLINKEDLIST_H
#define DOUBLYLINKEDLIST_H

#include <iostream>
#include "Node.h"

class DoublyLinkedList
{
    Node *head, *tail;
    int sizeOfLL;

public:
    DoublyLinkedList()
    {

        this->head = nullptr;
        this->tail = nullptr;
        this->sizeOfLL = 0;
    }

    void insertNodeAtHead(int value)
    {

        Node *newNode = new Node(value);

        if (this->head == nullptr)
        {

            this->head = newNode;
            this->tail = newNode;
        }
        else
        {
            newNode->next = this->head;
            this->head = newNode;
        }
        this->sizeOfLL++;
        cout << "Node Inserted At Head" << endl;
    }

    void insertNodeAtTail(int value)
    {

        Node *newNode = new Node(value);

        if (this->head == nullptr)
        {

            this->head = newNode;
            this->tail = newNode;
        }
        else
        {
            tail->next = newNode;
            newNode->prev = this->tail;
            this->tail = newNode;
        }
        this->sizeOfLL++;
        cout << "Node Inserted At Tail" << endl;
    }

    void insertNodeAtGivenPos(int value, int pos)
    {

        if (pos <= 0)
        {

            cout << "Invalid Position" << endl;
            throw new runtime_error("Negative Position Or 0 Not Allowed");
        }
        else if (pos == 1)
        {

            insertNodeAtHead(value);
        }
        else if (pos > this->sizeOfLL)
        {

            insertNodeAtTail(value);
        }
        else
        {

            Node *newNode = new Node(value);

            Node *temp = this->head;

            for (int i = 1; i < pos - 1; i++)
            {

                temp = temp->next;
            }

            Node *nextNode = temp->next;

            temp->next = newNode;
            newNode->prev = temp;
            newNode->next = nextNode;
            nextNode->prev = newNode;

            this->sizeOfLL++;
            cout << "Node Inserted At Pos " << pos << endl;
        }
    }

    void deleteNodeFromHead()
    {

        if (this->head == nullptr)
        {

            throw new runtime_error("Nothing To Delete.List Is Empty");
        }

        this->head = this->head->next;
        this->head->prev = nullptr;
        this->sizeOfLL--;
        cout << "Node Deleted From Head" << endl;
    }

    void deleteNodeFromTail()
    {

        if (this->head == nullptr)
        {

            throw new runtime_error("Nothing To Delete.List Is Empty");
        }

        Node *temp = this->tail;

        this->tail = this->tail->prev;
        this->tail->next = nullptr;

        this->sizeOfLL--;
        cout << "Node Deleted From Tail" << endl;
    }

    void deleteNodeFromGivenPos(int pos)
    {

        if (this->head == nullptr)
        {

            throw new runtime_error("Nothing To Delete.List Is Empty");
        }
        else if (pos <= 0)
        {

            throw new runtime_error("Invalid Position");
        }
        else if (pos == 1)
        {

            deleteNodeFromHead();
        }
        else if (pos >= this->sizeOfLL)
        {

            deleteNodeFromTail();
        }
        else
        {

            Node *temp = this->head;

            for (int i = 1; i < pos - 1; i++)
            {

                temp = temp->next;
            }

            Node *nextNode = temp->next->next;
            temp->next = nextNode;
            nextNode->prev = temp;

            this->sizeOfLL--;
            cout << "Node Deleted From Position " << pos << endl;
        }
    }

    void updateNodeValue(int value, int pos)
    {

        if (this->head == nullptr)
        {

            throw runtime_error("Nothing To Update.List Is Empty");
        }
        else if (pos > this->sizeOfLL)
        {

            throw runtime_error("Nothing To Update.Position Doesnt Exist");
        }
        else if (pos <= 0)
        {

            throw new runtime_error("Invalid Position");
        }

        else
        {
            Node *temp = this->head;

            for (int i = 1; i < pos; i++)
            {

                temp = temp->next;
            }

            temp->value = value;

            cout << "Value Updated Successfully At Pos " << pos << endl;
        }
    }

    void printList()
    {

        Node *temp = this->head;

        while (temp != nullptr)
        {

            cout << temp->value << "<-->";

            temp = temp->next;
        }

        cout << "NULL" << endl;
    }

    void reverseList()
    {

        Node *previous, *curr;

        previous = nullptr;
        curr = this->head;

        this->tail = curr;

        while (curr != nullptr)
        {

            Node *nextNode = curr->next;

            curr->next = previous;

            if (previous != nullptr)
                previous->prev = curr;
            previous = curr;
            curr = nextNode;
        }

        this->head = previous;

        cout << "List Is Reversed" << endl;
    }

    ~DoublyLinkedList()
    {

        Node *temp = head;

        while (temp != nullptr)
        {

            Node *nextNode = temp->next;
            delete temp;
            temp = nextNode;
        }

        this->head = nullptr;
        this->tail = nullptr;
        this->sizeOfLL = 0;
    }
};

#endif


```


### Driver Code 


```
Main.cpp
```


```cpp
#include <iostream>
#include "DoublyLinkedList.h"
using namespace std;

int main()
{

    DoublyLinkedList dll;

    dll.insertNodeAtTail(4);
    dll.insertNodeAtHead(8);
    dll.insertNodeAtHead(2);
    dll.insertNodeAtTail(5);
    dll.insertNodeAtTail(7);
    dll.insertNodeAtTail(9);
    dll.insertNodeAtGivenPos(6, 3);

    dll.printList();

    dll.reverseList();
    dll.printList();

    dll.deleteNodeFromGivenPos(4);
    dll.printList();
    dll.deleteNodeFromHead();
    dll.printList();
    dll.deleteNodeFromTail();
    dll.printList();

    dll.updateNodeValue(7, 3);
    dll.printList();
}
```