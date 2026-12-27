#include "LinkedList.h"
#include <climits>

LinkedList::LinkedList() {
    head = nullptr;
}
void LinkedList::add(int value) {
    Node* newnode = new Node(value);
    newnode->setNext(head);
    head = newnode;
}

double LinkedList::findAvg() {
    if (head == nullptr) {
        return 0;
    }

    double sum = head->getData();
    Node* current = head->getNext();

    double counter = 1;
    while (current != nullptr) {
        sum += current->getData();
        current = current->getNext();
        counter++;
    }

    return sum/counter;
}

int LinkedList::findMax() {
    if (head == nullptr) {
        return INT_MIN;
    }

    int maxValue = head->getData();
    Node* current = head->getNext();

    while (current != nullptr) {
        if (current->getData() > maxValue) {
            maxValue = current->getData();
        }
        current = current->getNext();
    }

    return maxValue;
}

int LinkedList::findMin() {
    if (head == nullptr) {
        return INT_MAX;
    }

    int minValue = head->getData();
    Node* current = head->getNext();

    while (current != nullptr) {
        if (current->getData() < minValue) {
            minValue = current->getData();
        }
        current = current->getNext();
    }

    return minValue;
}