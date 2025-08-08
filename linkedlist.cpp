#include <iostream>
#include <array>

struct node
{
    int data;
    node* next;
};

class link
{
    private:
    node* front;
    node* rear;
    public:
    link()
    {
        front = rear = nullptr;
    }    
    void createll(int value)
    {
        node* nnode = new node();
        nnode->data = value;
        nnode->next = nullptr;
        if(front == nullptr)
        {
            front = rear = nnode;
        }
        else
        {
            rear->next = nnode;
            rear = nnode;
        }
    }
    void deleteback()
    {
        if(front == nullptr)
        {
            std::cout << "underflow";
        }

        if (front == rear)  // Case 2: If there is only one node
        {
            delete front;
            front = rear = nullptr;
            return;
        }
        else
        {
            node* temp=front;
            while(temp->next!=rear)
            {
                temp=temp->next;
            }
            rear = temp;
            delete temp;
            rear->next = nullptr;
        }
    }
    void deletefront()
    {
        node* temp = front;
        front = front->next;
        if(front == nullptr)
        { 
            rear = nullptr;
        }
        std::cout << "\ndeleted node is " << temp->data << std::endl;
        delete temp;
    }
    void deleteplace(int value)
    {
        node* temp =front;
        node* prev = nullptr;
        for(int i=1;temp!=nullptr&&i<value;i++)
        {  
            prev = temp;
            temp = temp->next;
        }
        prev->next = temp->next;
        if(temp == rear)
        {
            rear = prev;
        }
        delete temp;
    }
    void display()
    {
        node* temp = front;
        while(temp!=nullptr)
        {
            std::cout << temp->data;
            temp = temp->next;
        }
    }
    void insert(int value,int position)
    {
        node* temp = front;
        node* x = nullptr;
        for(int i=0;temp!=nullptr&&i<position;i++)
        {
            temp = temp->next;
            x = temp;
        }
        temp->data = value;
        temp->next = x->next;
    }
    void deletepos(int value,node* front)
    {
        node* temp;
        temp=front;
        node* temp2;
        for(int i=0;i<value;i++)
        {
            temp2=temp;
            temp=temp->next;
        }
        temp=temp->next;
        temp2->next=temp;
    }
    int searchnoode(int x)
    {
        node* temp = front;
        int k=0;
        while(temp->data==x)
        {
            temp=temp->next;
            ++k;
        }
        std::cout << "\nposition" << k << std::endl;
        return k;
    }
    void insertbeg(int value)
    {
        node* temp = new node();
        temp->data = value;
        temp->next = front;
        front = temp;
    }
    // void deleteendpos(int value, node* front)
    // {

    // }
};
int main()
{
    link l;
    l.createll(1);
    l.createll(2);
    l.createll(3);
    l.createll(4);
    l.createll(5);
    l.createll(6);
    l.createll(8);
    // l.deleteback();
    // l.deletefront();
    // l.deleteplace(3);
    // l.insert(9,3);
    // l.insertbeg(6);
    l.display();
    // l.searchnoode(3);
    return 0;
}