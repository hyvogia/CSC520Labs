#include "Node.h"

class LinkedList {
private:
    Node* head;
public:
    LinkedList();
    void add(int value);
    double findAvg();
    int findMax();
    int findMin();
};