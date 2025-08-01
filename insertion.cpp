#include <iostream>
using namespace std;

template <typename T>
class  Node{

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
    Node <T>* head;

    public:
    LinkedList(){
        head = nullptr;
    }

    void insertAtBeg(int value){
        Node<T>* newNode = new Node<T>(value);
        newNode->next = head;
        head = newNode;
    }

    void insertAtEnd(int value){
        Node<T>* newNode = new Node<T>(value);
        if(head==nullptr){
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
    void insertAtPosition(int value, int position){
        Node<T>* newNode = new Node<T>(value);
        if(head == nullptr){
            newNode->next = head;
            head = newNode;
        }

        Node<T>* temp = head;
        int count = 0;
        while(temp && count<position-1){
            temp = temp->next;
            count++;
        }

        if(temp == nullptr){
            cout<<"invalid position!";
            delete newNode;
            return;
        }

        newNode->next = temp->next;
        temp->next = newNode;
    }

    void display(){
        Node<T>* temp = head;
        while(temp!=nullptr){
            cout<<temp->data<<"  ";
            temp = temp->next;
        }
        cout<<endl;
    }

};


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
    return 0;
}