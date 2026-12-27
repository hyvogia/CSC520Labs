class Node {
private:
    int data;
    Node* next;

public:
    Node(int newdata);
    int getData();
    Node* getNext();
    void setNext(Node* nextNode);
};