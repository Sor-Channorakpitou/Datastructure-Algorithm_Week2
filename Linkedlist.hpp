#include <iostream>
using namespace std;
class Node
{
    public:
    int data;
    Node* next;

    Node (const int& value): data(value), next(nullptr){}
};
class Linkedlist 
{
    private:
    Node* head;
    Node* current;
    int size;

    public: 
    Linkedlist(): head(nullptr), current(nullptr), size(0) {}
    
    void insert_front( int value ){
        Node* newNode = new Node(value);
        if ( size == 0 )
        {
            head = newNode;
            size++;
            return;
        }
        newNode->next = head;
        head = newNode;
        size++;
    }
    void insert_end( int value )
    {
        Node* newNode = new Node(value);
        if ( size == 0 )
        {
           insert_front(value);
           return;
        }
        current = head;
        while ( current->next != nullptr )
        {
            current = current->next;
        }
        current->next = newNode;
        newNode->next = nullptr;
        size++;
    }
    void insert_middle( int value )
    {
        Node* newNode = new Node(value);
        if ( size == 0 )
        {
           insert_front(value);
        }
        if( size % 2 != 0 )
        {
            cout << "Odd elements!" << endl;
            return;
        }
        current = head;
        for(int i=1;i<size/2;i++)
        {
            current = current->next;
        }
        newNode->next = current->next;
        current->next = newNode;
        size++;
    }
    void delete_front()
    {
        if( size == 0 )
        {
            cout << "Empty linkedlist!" << endl;
            return ;
        }
        if ( size == 1 )
        {
            delete head;
            head = nullptr;
            size--;
            return;
        }
        current = head;
        delete head;
        head = current->next;
        size--;
    }
    void delete_end()
    {
        if ( size == 0 )
        {
            cout << "Empty linkedlist!" << endl;
            return;
        }
        if( size == 1 )
        {
            delete_front();
            return;
        }
        current = head;
        for(int i=1;i<size-1;i++)
        {
            current = current->next;
        }
        delete current->next;
        current->next = nullptr;
        size--;
    }
    void delete_middle()
    {
        if( size == 0 )
        {
            delete_front();
            return;
        }
        if( size % 2 == 0 )
        {
            cout << "Even nodes!" << endl;
            return;
        }
        current = head;
        for ( int i=1;i<size/2-1;i++ )
        {
            current = current->next;
        }
        current->next = current->next->next;
        delete current->next;
        size--;
    }
    void traversal ()
    {
        if ( size == 0 )
        {
            cout << "Empty linkedlist!" << endl;
            return;
        }
        Node* current = head;
        while (current != nullptr) {
        cout << current->data << " -> ";
        current = current->next;
        }
        cout << "nullptr"<< endl;
        cout << "Total node: " << size << endl;
    }
    void SwapByIndex( int a, int b )
    {
        if ( a == b ) return;
        if ( size < 2 )
        {
            cout << "Only one node exist! Swapping failed" << endl;
            return;
        }
        if ( a < 0 || b < 0 || a >= size || b >= size ) return;
        if ( a > b ) swap(a,b);
        Node *preA = nullptr, *curA = head;
        Node *preB = nullptr, *curB = head;
        for(int i=0;i<a;i++)
        {
            preA = curA;
            curA = curA->next;
        }
        for(int i=0;i<b;i++)
        {
            preB = curB;
            curB = curB->next;
        }
        if ( curA->next == curB )
        {
            curA->next = curB->next;
            curB->next = curA;
            if( preA != nullptr )
            {
                preA->next = curB;
            }else {
                head = curB;
            }
        }else{
            Node* temp = curA->next;
            curA->next = curB->next;
            curB->next = temp;
            if ( preA != nullptr )
            {
                preA->next = curB;
            }else 
            {
                head = curB;
            }
            if ( preB != nullptr )
            {
                preB->next = curA;
            }else
            {
                head = curA;
            }
        }
    }
    void Search( int value )
    {
        current = head;
        int count = 0;
        while ( current )
        {
            if( value == current->data )
            {
                count++;
            }
            current = current->next;
        }
        if ( count > 0 )
        {   
            cout << value << " exists "<< count
            << " times" << " in linked list" << endl;
        }else{
            cout << "Not found!" << endl;
        }
    };  
};