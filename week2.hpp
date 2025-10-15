#include <iostream>
using namespace std; 

struct Node{
    int value;
    Node* next; 
};

class linkedlist{
    // properties = variables
    private: 
    Node* head, *cur; 
    int n;
    //constructors = special methods
    public:
    linkedlist(){

        head = nullptr; 
        cur = nullptr; 
        n = 0;

    }
    //methods = functions 

    int size(){return n;}

    void traverse(){
        if (n ==0 ){
            cout << "(empty!)\n";//check if the list is empty
            return ;
        }
        cur = head ;
        while (cur != nullptr){
            cout << cur-> value<<"->";//print the value of the current node
            cur = cur->next;//move to the next node
    }
    }
    Node* gethead(){return head;}

void insertFront ( int val){
        Node* nNode = new Node{ val, nullptr};//create a new node with a value val
        nNode -> next = head; //pointn new node to the current head
        head = nNode; //update head to the new node
        n++; //increase the size of the linked list
       }


void insertEnd(int val){
    if(n==0){//if the list is empty use insertfront 
        insertFront(val);
        return;
    }
    cur = head; //use cur to traverse the list
    while (cur->next != nullptr){
        cur = cur->next;//use cur to find the last node
    }
    Node* nNode = new Node{val, nullptr};//create a new node using new and val is store inthe node and nullptr is assigned to the next 
    cur->next = nNode; //the last node to the new node
    n++;
}

void insertMiddle( int val , int pos){
    if ( pos > n){
        cout <<" Out of node range!\n";//check if the position is valid
        return;
    }
    if(pos == 0 ){
        insertFront(val);//if the position is 0 use insert front
        return;
    }
    if ( pos == n){
        insertEnd(val);//if the position equal to n use insert end
        return;
    }
    cur = head;//use cur to traverse the list
    for (int i = 0; i < pos - 1; i++) {
        cur = cur->next;//walk to the node before the position that we want to insert 
    }
    Node* nNode = new Node{val, nullptr }; //create a new node
    nNode->next = cur->next; //point the new node to the next node of cur
    cur->next = nNode; //point cur to the new node
    n++;
}


void deleteFront(){
    if ( n == 0){
        cout << " NO node to delete!\n"; //check if the list is empty 
        return;
    }
    Node* temp = head;//use temp to store the current head
    head = head->next;  //update head to the next node
    delete temp; //delete the old head
    n--; //decrease the size of the list
    cur = head;
    while (cur != nullptr) {//print the updated list
        cout << cur->value << "->";//print the value of the current node
        cur = cur->next;//move to the next node
    }
    cout << "\n";
}

void deleteEnd(){
    if(n == 0){
        cout<< " No node to delete!\n";//check if the list is empty
        return;
    }
    cur = head;
    while (cur->next->next != nullptr){//find the second last node
        cur = cur->next;//move to the next node
    }
    delete cur->next;//delete the last node
    cur->next = nullptr;//set the next of the second last node to nullptr
    n--;
}


void deleteMiddle(int pos){
    if ( pos >= n){
        cout << " NO node to delete!\n";//check if the position is valid
        return;
    }
    if ( pos == 0){
        deleteFront();//if the position is 0 use delete front
        return;
    }
    if ( pos == n-1){
        deleteEnd();//if the position is n-1 use delete end
        return;
    }
    cur = head;
    for ( int i = 0; i < pos - 1; i++){
        cur = cur->next;//walk to the node before the position that we want to delete
    }
    Node* temp = cur->next;//use temp to store the node to be deleted
    cur->next = cur->next->next;//point the next of cur to the next of the node to be deleted
    delete temp;//delete the node
    n--;//decrease the size of the list
    cur = head;
    while (cur != nullptr) {
        cout << cur->value << "->";//print the value of the current node
        cur = cur->next;//move to the next node
    }
    cout << "\n";
}

void SwapTwoNode (int pos1, int pos2){
    if ( pos1 >= n || pos2 >= n){
        cout << " NO node to swap!\n";//check if the positions are valid
        return;
    }
    if ( pos1 == pos2){
        return;//if the positions are the same do nothing
    }
    if ( pos1 > pos2){
        int temp = pos1;//swap pos1 and pos2 if pos1 is greater than pos2
        pos1 = pos2;
        pos2 = temp;
    }
    Node* prev1 = nullptr, *curr1 = head;//use prev1 and curr1 to find the nodes at pos1
    for ( int i = 0; i < pos1; i++){//walk to the node before pos1
        prev1 = curr1;//update prev1 to curr1
        curr1 = curr1->next;//move curr1 to the next node
    }
    Node* prev2 = nullptr, *curr2 = head;//use prev2 and curr2 to find the nodes at pos2
    for ( int i = 0; i < pos2; i++){//walk to the node before pos2
        prev2 = curr2;//update prev2 to curr2
        curr2 = curr2->next;//move curr2 to the next node
    }
    if ( prev1 != nullptr){//if prev1 is not nullptr point the next of prev1 to curr2
        prev1->next = curr2;//point the next of prev1 to curr2
    } else {
        head = curr2;//if prev1 is nullptr update head to curr2
    }
    if ( prev2 != nullptr){//if prev2 is not nullptr point the next of prev2 to curr1
        prev2->next = curr1;//point the next of prev2 to curr1
    } else {
        head = curr1;//if prev2 is nullptr update head to curr1
    }
    Node* temp = curr2->next;//use temp to store the next of curr2
    curr2->next = curr1->next;//point the next of curr2 to the next of curr1
    curr1->next = temp;//point the next of curr1 to temp
}

void SearchInLinkedList(int val){
    if ( n == 0){
        cout << " No node to search!\n";//check if the list is empty
        return;
    }
    cur = head;
    int pos = 0;//use pos to store the position of the node
    while ( cur != nullptr){//traverse the list
        if ( cur->value == val){
            cout <<"Value " << val << " found at position " << pos << "\n";//if the value is found print the position
            return;
        }
        cur = cur->next;//move to the next node
        pos++;//increase the position
    }
    cout <<"Value " << val << " not found in the list.\n";   //if the value is not found print not found 
}


};