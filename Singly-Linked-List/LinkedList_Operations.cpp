#include <iostream>
using namespace std;
class Node{
    public:
    int data;
    Node *next;
};
class Linklist{
    public:
    Node *head;
    Node *tail;
    Linklist() {
        head = NULL;
        tail = NULL;
    }
    void StartNode(int Number){
    Node *newnode = new Node;
    newnode->data = Number;
    newnode->next = NULL;
    if(head==NULL){
        head = newnode;
        tail = newnode;
    }
     else{
        newnode->next = head;
        head = newnode;
        }
    }
    void EndNode(int Number){
    Node *newnode = new Node;
    newnode->data = Number;
    newnode->next = NULL;
    if(head==NULL){
        head = newnode;
        tail = newnode;
    }
     else{
        tail->next = newnode;
        tail = newnode;
        }
    }
    void insertAfterTarget(int number, int target){
        Node *newnode = new Node;
        newnode->data = number;
        newnode->next = NULL;
        
    Node *current;
    current = head;
    bool found = false;
    while(current != NULL){
        if(current->data==target){
            found = true;
            newnode->next = current->next;
            current->next = newnode;
            if(current == tail){
                tail = newnode;
            }
            break;  
        }
        current = current->next;
    }
    if(!found){
        delete newnode;
        cout << "Target not found!" << endl;
            }

}
 void deleteStart(){
        Node *current;
        current = head;
        if(head == NULL){
            return;
        }
         if(head == tail){   
        delete head;
        head = NULL;
        tail = NULL;
        return;
    }
        head = head->next;
        delete current;

    }
    void deleteEnd(){
    if(head == NULL){
        return;
    }
    if(head == tail){
        delete head;
        head = NULL;
        tail = NULL;
        return;
    }
    Node* current = head;
    Node* prev = NULL;
    while(current != tail){
        prev = current;
        current = current->next;
    }
    prev->next = NULL;
    tail = prev;
    delete current;
}
    void deleteSpecific(int target){
        Node *current;
        Node *prev;
        current = head;
        prev = head;
        if(head == NULL){
            cout<<" ";
            return;
        }
        if(head->data == target){
        deleteStart();
        return;
    }
        else{
            while(current != NULL){
                if(current->data==target){
                    if(current == tail){
                        tail = prev;
                    }
                    prev->next = current->next;
                    delete current;
                    break;
                }
                prev = current; 
                current = current->next;
            }
        }
    }
    void reverse(){
        if(head == NULL){
            return; 
        }
        Node *prev = NULL;
        Node *current = head;
        Node *Next = NULL; 

        while(current != NULL){
            Next = current->next; 
            current->next = prev;    
            prev = current;          
            current = Next;      
        }

        tail = head;                 
        head = prev;                 
    }
    int countNodes() {
        int count = 0;
        Node* current = head;
        
        while (current != nullptr) {
            count++;
            current = current->next;
        }
        
        return count;
    }
    void search(int target){
        Node* current;
        current = head;
        bool found = false;
        while(current != NULL){
            if(current->data == target){
                cout<< "Found " <<target <<endl;
                found = true;
                break;
            }
            current = current->next;
        }
        if(!found){
            cout<< "Target not found: " <<target <<endl;

        }
    }
    void min(){
        if(head == NULL ){
            cout<<"List is empty" <<" ";
            return;
        }
        Node*current = head;
        int min = current->data;
        while(current != NULL){
            if(current->data < min){
                min = current->data;
            }
            current = current->next;
        }
        cout<<"min " <<min <<endl;
    }
    void max(){
        if(head == NULL){
            cout<<"List is empty" <<" ";
            return;
        }
        Node*current = head;
        int max = current->data;
        while(current != NULL){
            if(current->data > max){
                max = current->data;
            }
            current = current->next;
        }
        cout<<"Max " <<max <<endl; 
    }
    void findMiddle(){
    if(head == NULL){
        cout << "List is empty!" << endl;
        return;
    }
    int count = 0;
    Node* current = head;
    while(current != NULL){
        count++;          
        current = current->next;
    }
    cout << "Total: " << count << endl;
    int middleIndex = count / 2;
    cout << "Middle Index: " << middleIndex << endl;
    current = head;       
    for(int i = 0; i < middleIndex; i++){
        current = current->next;  
    }
    cout << "Middle Node: " << current->data << endl;
}
    void Display(){
        Node *current;
        current = head;
        if(head==NULL){
            cout<<"List is empty.";
        }
        else{
            while(current!=NULL ){
                cout<<current->data <<" " <<endl;
                current = current->next;
            }
        }
    }
};
int main() {
    Linklist p;
    p.StartNode(1);
    p.EndNode(4);
    p.StartNode(2);
    p.StartNode(3);
    p.EndNode(5);
    p.EndNode(6);
    p.insertAfterTarget(78 ,1);
    p.deleteStart();
    p.deleteEnd();
    p.deleteSpecific(78);
    p.search(5);
    cout<< "Before reverse " <<endl;
    p.Display();
    cout<< "After reverse " <<endl;
    p.reverse();
    cout << "Total Nodes: " << p.countNodes() << endl;
    p.min();
    p.max();
    p.findMiddle();
    p.Display();
}