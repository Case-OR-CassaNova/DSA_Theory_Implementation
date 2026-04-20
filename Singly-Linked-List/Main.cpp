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