#include <iostream>

struct node
{
    int data;
    node* next;
};

class list
{
    private:
    node* start;
    node* tail;
    public:
    list() { start = tail = nullptr ;}
    void create(int value)
    {
        node* temp;
        node* nnode = new node;
        nnode->data = value;
        nnode->next = nullptr;
        if(start == nullptr)
        {
            start = tail = nnode;
            tail->next = start;
        }
        else
        {
            tail->next = nnode;
            tail = nnode;
            tail->next=start;
        }
    }
    void display()
    {
        node *ptr;
        ptr = start;
        while(ptr->next!=start)
        {
            std::cout << ptr->data << " ";
            ptr = ptr->next;
        }
        std::cout << ptr->data;
    }
    void insertbeg(int value)
    {
        node* nnode = new node;
        nnode->data = value;
        if(start == nullptr)
        {
            start = tail = nnode;
            tail->next = start;
        }
        else
        {
            nnode->next = start;
            start = nnode;
            tail->next = start;
        }
    }
    void deleteend()
    {
        node* temp;
        temp = start;
        while(temp->next != tail)
        {
            temp=temp->next;
        }
        tail = temp;
        tail->next = start;
        delete temp;
    }
    void deletebeg()
    {
        node* temp;
        temp = start;
        start = start->next;
        tail->next = start;
        delete temp;
    }
    void insertpos(int pos,int value)
    {
        node* nnode = new node;
        nnode->data=value;
        nnode->next=nullptr;
        node* temp = start;
        node* temp2;
        for(int i=0;i<=pos;i++)
        {
            temp2=temp;
            temp=temp->next;
        }
        temp=temp->next;
        temp2->next=nnode;
        nnode->next=temp;
    }
    void deletepos(int pos)
    {
        node* temp=start;
        node* temp2;
        for(int i=0;i<pos;i++)
        {
            temp2=temp;
            temp=temp->next;
        }
        temp=temp->next;
        temp2->next=temp;
    }
};

int main()
{
    list l;
    l.create(1);
    l.create(3);
    l.create(6);
    l.create(4);
    l.create(8);
    l.create(2);
    l.create(9);
    l.create(0);
    l.insertpos(3,10);
    l.insertbeg(7);
    l.insertbeg(11);
    l.deleteend();
    l.deletebeg();
    l.deletepos(2);
    l.display();
}
