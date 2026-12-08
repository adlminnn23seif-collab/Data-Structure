
#include <bits/stdc++.h>
using namespace std;

struct Node
{
    int data;
    Node *next;
    Node *prev;
};

class doublylinked
{
    Node *Head;
    Node *tail;
    int length;

public:
    doublylinked()
    {
        Head = tail = NULL;
        length = 0;
    }

    void insert_first(int val)
    {
        Node *newnode = new Node;
        newnode->data = val;

        if (Head == NULL)
        {
            newnode->next = newnode->prev = NULL;
            Head = tail = newnode;
        }
        else
        {
            newnode->next = Head;
            newnode->prev = NULL;
            Head->prev = newnode;
            Head = newnode;
        }

        length++;
    }

    void insert_last(int val)
    {
        Node *newnode = new Node;
        newnode->data = val;
        newnode->next = NULL;

        if (Head == NULL)
        {
            newnode->prev = NULL;
            Head = tail = newnode;
        }
        else
        {
            newnode->prev = tail;
            tail->next = newnode;
            tail = newnode;
        }

        length++;
    }

    void insert_at_pos(int pos, int val)
    {
        if (pos < 1 || pos > length + 1)
        {
            cout << "Invalid position" << endl;
            return;
        }

        if (pos == 1)
        {
            insert_first(val);
            return;
        }

        if (pos == length + 1)
        {
            insert_last(val);
            return;
        }

        Node *newnode = new Node;
        newnode->data = val;

        Node *temp = Head;

        for (int i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }

        newnode->next = temp->next;
        newnode->prev = temp;

        temp->next->prev = newnode;
        temp->next = newnode;

        length++;
    }

    void delete_first()
    {
        if (Head == NULL)
        {
            cout << "Empty list" << endl;
            return;
        }

        if (length == 1)
        {
            delete Head;
            Head = tail = NULL;
        }
        else
        {
            Node *curr = Head;

            Head = Head->next;
            Head->prev = NULL;

            delete curr;
        }

        length--;
    }
    void delete_last()
    {
        if (Head == NULL)
        {
            cout << "Empty list" << endl;
            return;
        }

        if (length == 1)
        {
            delete Head;
            Head = tail = NULL;
        }
        else
        {
            Node *curr = tail;

            tail = tail->prev;
            tail->prev = NULL;

            delete curr;
        }

        length--;
    }

    void display()
    {
        Node *temp = Head;

        while (temp != NULL)
        {
            cout << temp->data << " <-> ";
            temp = temp->next;
        }

        cout << "NULL" << endl;
    }
};

int main()
{
    doublylinked l;

    l.insert_first(10);
    l.insert_first(20);
    l.insert_last(5);
    l.insert_at_pos(2, 15);

    l.display();

    l.delete_first();

    l.display();

    l.delete_last();
    
   l. display();

    return 0;
}
