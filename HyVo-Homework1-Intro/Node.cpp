#include <iostream>
#include "Node.h"
using namespace std;

Node::Node(int newdata) {
    data = newdata;
    next = nullptr;
}

int Node::getData(){
    return data;
}

Node* Node::getNext() {
    return next;
}

void Node::setNext(Node* nextNode) {
    next = nextNode;
}