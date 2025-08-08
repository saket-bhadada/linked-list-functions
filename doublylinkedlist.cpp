    #include <iostream>

    struct node
    {
        int data;
        node* prev;
        node* next;
    };
    class link
    {
        private:
        node* start;
        node* tail;
        public:
        link() { start = tail = nullptr;}
        void create(int value)
        {
            node* nnode = new node;
            node* temp;
            nnode->data=value;
            nnode->next=nullptr;
            nnode->prev=nullptr;
            if(start ==nullptr)
            {
                start = tail = temp = nnode;
            }
            else
            {
                tail->next=nnode;
                nnode->prev=temp;
                temp=nnode;
                tail=nnode;
            }
        }
        void display()
        {
            node* temp = start;
            while(temp->next!=nullptr)
            {
                std::cout << temp->data << " ";
                temp=temp->next;
            }
            std::cout << temp->data << " ";
        }
        void insertbeg(int value)
        {
            node* nnode = new node;
            nnode->data=value;
            nnode->next=start;
            start->prev = nnode;
            nnode->prev=nullptr;
            start=nnode;        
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
            temp2->next=nnode;
            nnode->prev=temp2;
            nnode->next=temp;
            temp->prev=nnode;
        }
        void deleteend()
        {
            node* temp ;
            temp= tail;
            tail=tail->prev;
            tail->next=nullptr;
            delete temp;
        }
        void deletebeg()
        {
            node* temp;
            temp=start;
            start=start->next;
            start->prev=nullptr;
            delete temp;
        }
    };
    int main()
    {
        link l;
        l.create(1);
        l.create(2);
        l.create(3);
        l.insertbeg(0);
        //l.deleteend();
        //l.deletebeg();
        l.insertpos(1,67);
        l.display();
    }