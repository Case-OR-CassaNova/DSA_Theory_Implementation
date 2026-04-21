# Singly Linked List Implementation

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


    Node(int value)
    {

        this->value = value;
        this->next = nullptr;
    }
};

#endif
```


### Singly Linked List Class 


```
SinglyLinkedList.h
```


```cpp
#ifndef SINGLYLINKEDLIST_H
#define SINGLYLINKEDLIST_H

#include "Node.h"
using namespace std;

class SinglyLinkedList
{

    Node *head, *tail;
    int sizeOfLL;

public:
    SinglyLinkedList()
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

            this->tail->next = newNode;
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
            newNode->next = nextNode;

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
        this->sizeOfLL--;
        cout << "Node Deleted From Head" << endl;
    }

    void deleteNodeFromTail()
    {

        if (this->head == nullptr)
        {

            throw new runtime_error("Nothing To Delete.List Is Empty");
        }

        Node *temp = this->head;

        while (temp->next != nullptr)
        {

            temp = temp->next;
        }
        temp->next = nullptr;
        this->tail = temp;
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

            cout << temp->value << "-->";

            temp = temp->next;
        }

        cout << "NULL" << endl;
    }

    void reverseList()
    {

        Node *prev, *curr;

        prev = nullptr;
        curr = this->head;

        this->tail = curr;

        while (curr != nullptr)
        {

            Node *nextNode = curr->next;

            curr->next = prev;
            prev = curr;
            curr = nextNode;
        }

        this->head = prev;

        cout << "List Is Reversed" << endl;
    }

    ~SinglyLinkedList()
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
#include "SinglyLinkedList.h"
using namespace std;

int main()
{

    SinglyLinkedList sll;

    sll.insertNodeAtHead(5);
    sll.insertNodeAtTail(6);
    sll.insertNodeAtHead(2);
    sll.insertNodeAtGivenPos(8, 2);
    sll.insertNodeAtGivenPos(5, 1);

    sll.printList();
    sll.deleteNodeFromGivenPos(4);
    sll.printList();

    sll.updateNodeValue(9, 3);
    sll.printList();

    sll.reverseList();

    sll.printList();
}
```
