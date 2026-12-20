#include <iostream>
#include <string>
using namespace std;
class Node{
    public:
    string bookName;
    string Author;
    int pages;
    Node* next;
};
class Library{
    public:
    Node* head;
    Node* tail;
    Library(){
        head = NULL;
        tail = NULL;
    }
    bool isEmpty(){
        if(head == NULL){
            return true;
        }
            else{
                return false;
            }
        }
    void addAtStart(string b, string a, int p){
        Node* newnode = new Node();
        newnode->bookName = b;
        newnode->Author = a;
        newnode->pages = p;
        newnode->next = NULL;
        if(isEmpty()){
            head = newnode;
            tail = newnode;
        }
        else{
            newnode->next = head;
            head = newnode;
        }
    }
    void addAtEnd(string b, string a, int p){
        Node* newnode = new Node();
        newnode->bookName = b;
        newnode->Author = a;
        newnode->pages = p;
        newnode->next = NULL;
        if(isEmpty()){
            head = newnode;
            tail = newnode;
        }
        else{
            tail->next = newnode;
            tail = newnode;
        }
    }
     void deleteStart(){
        if(isEmpty()){
            cout << "Library is empty!" << endl;
            return;
        }
        if(head == tail){
            delete head;
            head = NULL;
            tail = NULL;
        }
        else{
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }
    void deleteEnd(){
        if(isEmpty()){
            cout << "Library is empty!" << endl;
            return;
        }
        if(head == tail){
            delete head;
            head = NULL;
            tail = NULL;
        }
        else{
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
    }
    void Search(string target){
        if(isEmpty()){
            cout << "Library is empty!" << endl;
            return;
        }
        Node* current = head;
        int position = 1;
        while(current != NULL){
            if(current->bookName == target){
                cout << " Book Found!" << endl;
                cout << "Position: " << position << endl;
                cout << "Name:" << current->bookName << endl;
                cout << "Author:" << current->Author << endl;
                cout << "Pages:" << current->pages << endl;
                return;
            }
            current = current->next;
            position++;
        }
        cout << "Book not found!" << endl;
    }
     void Count(){
        if(isEmpty()){
            cout << "Library is empty!" << endl;
            return;
        }
        int count = 0;
        Node* current = head;
        while(current != NULL){
            count++;
            current = current->next;
        }
        cout << "Total Books: " << count << endl;
    }
    void Min(){
        if(isEmpty()){
            cout << "Library is empty!" << endl;
            return;
        }
        Node* current = head;
        int min = head->pages;
        string minBook = head->bookName;
        while(current != NULL){
            if(current->pages < min){
                min = current->pages;
                minBook = current->bookName;
            }
            current = current->next;
        }
        cout << "Min Pages: " << min << " (" << minBook << ")" << endl;
    }
    void Max(){
        if(isEmpty()){
            cout << "Library is empty!" << endl;
            return;
        }
        Node* current = head;
        int max = head->pages;
        string maxBook = head->bookName;
        while(current != NULL){
            if(current->pages > max){
                max = current->pages;
                maxBook = current->bookName;
            }
            current = current->next;
        }
        cout << "Max Pages: " << max << " (" << maxBook << ")" << endl;
    }
    void Display(){
        if(isEmpty()){
            cout << "Library is empty!" << endl;
            return;
        }
        Node* current = head;
        while(current != NULL){
            cout << "Name:" << current->bookName << endl;
            cout << "Author:" << current->Author << endl;
            cout << "Pages:" << current->pages << endl;
            current = current->next;
        }
        cout << " " << endl;
    }
};
int main(){
    Library L;
    int choice;
    while(true){
        cout<<"1. Insert BOOk at Start" <<endl;
        cout<<"2. Insert BOOK at End" <<endl;
        cout<<"3. Delete First BOOK" <<endl;
        cout<<"4. Delete Last BOOK" <<endl;
        cout<<"5. Search BOOK" <<endl;
        cout<<"6. Count BOOKS" <<endl;
        cout<<"7. Minimum Pages" <<endl;
        cout<<"8. Maximum Pages" <<endl;
        cout<<"9. Display all" <<endl;
        cout<<"0. Exit" <<endl;
        cout<<"Enter choice: ";
        cin>>choice;

        if(choice == 1){
            string b; string a; int p;
            cout<<"Enter BOOk Name "; cin>>b;
            cout<<"Enter AUTHOR Name ";   cin>>a;
            cout<<"Enter PAGES "; cin>>p;
            L.addAtStart(b,a,p);
            L.Display();
        }
        else if(choice == 2){
            string b; string a; int p;
            cout<<"Enter BOOk Name "; cin>>b;
            cout<<"Enter AUTHOR Name ";   cin>>a;
            cout<<"Enter PAGES "; cin>>p;
            L.addAtEnd(b,a,p);
            L.Display();
        }
        else if(choice == 3){
            L.deleteStart();
            L.Display();
        }
        else if(choice == 4){
            L.deleteEnd();
            L.Display();
        }
        else if(choice == 5){
            string b; 
            cout<<"Enter BOOk Name "; cin>>b;
            L.Search(b);
            L.Display();
        }
        else if(choice == 6){
            L.Count();
        }
        else if(choice == 7){
            L.Min();
        }
        else if(choice == 8){
            L.Max();
        }
        else if(choice == 9){
            L.Display();
        }
        else if(choice == 0){
            cout<<"Exiting" <<endl;
            break;
        }
        else{
            cout<<"Invalid choice" <<endl;
        }
    }
    return 0;

}