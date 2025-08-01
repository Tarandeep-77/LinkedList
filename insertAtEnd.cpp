#include <iostream>
using namespace std;

template <typename T>
class Node{
    public:
    T data;
    Node* next;

    Node(T value){
        data = value;
        next = nullptr;
    }
};

template <typename T>
class LinkedList{
    private:
    Node<T>* head;

    public:
    LinkedList(){
        head = nullptr;
    }

    void insertAtEnd(T value){
        Node <T>* newNode = new Node<T>(value);
        if(head == nullptr){
            head = newNode;
        }
        else{
            Node<T>* temp = head;
            while(temp->next != nullptr){
                temp = temp->next;
               
            }
            temp->next = newNode;
        }
    }

    void display(){
        Node<T>* temp = head;
        while(temp!= nullptr){
            cout<<temp->data<<" ";
            temp = temp->next;
        }
    }
};
int main(){
    LinkedList<int> intLL;
    intLL.insertAtEnd(10);
    intLL.insertAtEnd(20);
    intLL.insertAtEnd(30);
    intLL.insertAtEnd(40);
    intLL.insertAtEnd(50);

    cout<<"Integer Linked List:";
    intLL.display();
 

    LinkedList<float> floatLL;
    floatLL.insertAtEnd(1.23);
    floatLL.insertAtEnd(2.31);
    floatLL.insertAtEnd(3.1);
    floatLL.insertAtEnd(4.62);
    floatLL.insertAtEnd(2.5);

    cout<<"Float Linked List";
    floatLL.display();

    return 0;
}