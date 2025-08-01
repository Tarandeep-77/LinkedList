#include <iostream>
using namespace std;

template <typename T>
class Node{
	public:
    T data;
    Node* next;

    Node(int value){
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

    void deltAtBeg(){
        if(head == nullptr){
            cout<<"List in empty.";
            return;
        }
        Node<T>* temp = head;
        head = head->next;
        delete temp;
    }

    void deltAtEnd(){
        if(head==nullptr){
            return;
        }

        if(head->next == nullptr){
            delete head;
            head = nullptr;
            return; 
        }

        Node<T>* temp = head;
        while(temp->next->next != nullptr){
            temp = temp->next;
        }
        delete temp->next;
        temp->next = nullptr;
    }

    void deltAtPosition(int position){
        if(head == nullptr){
            return;
        }

        if(position==1){
            Node<T>*temp = head;
            head = head->next;
            delete temp;
            return;
        }

        Node<T>* temp = head;
        int count=1;
        while(temp!=nullptr && count<position-1){
            temp = temp->next;
            count++;
        }

        if(temp==nullptr || temp->next == nullptr){
            cout<<"Invalid position!";
            return;
        }

        Node<T>* todelt = temp->next;
        temp->next = temp->next->next;
        delete todelt;
    }


    void display(){
        Node<T>*temp = head;
        while(temp != nullptr){
            cout<<temp->data<<"  ";
            temp=temp->next;
        }
        cout<<endl;
    }

};

int main(){
    LinkedList<int> list;

    list.insertAtEnd(10);
    list.insertAtEnd(20);
    list.insertAtEnd(30);
    list.insertAtEnd(40);
    list.insertAtEnd(50);
    list.display();

    // list.deltAtBeg();
    // cout<<"After deletion from beginning:";
    // list.display();

    // list.deltAtEnd();
    // cout<<"After deletion from end:";
    // list.display();

    list.deltAtPosition(3);
    cout<<"delete at particular position:";
    list.display();

    return 0;
}