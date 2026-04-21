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