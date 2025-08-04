#include<iostream>
#include"./library/LinkedList.h"
using namespace std;

int main(){
    LinkedList<int> list;

    list.insertAtEnd(10);
    list.insertAtEnd(30);
    list.insertAtEnd(40);
    list.insertAtEnd(50);

    list.display();

    list.insertAtPosition(20,1);

    list.display();

    list.insertAtBeg(1);
    Node<int>* ptr = list.getPointer(2);
    if (ptr) {
        cout << "Node at index 2: " << ptr->data << endl;
    } else {
        cout << "Index out of bounds!" << endl;
    }

    list.deltAtEnd();
    list.deltAtPosition(3);
    list.deltAtBeg();
    list.display();

    return 0;
}