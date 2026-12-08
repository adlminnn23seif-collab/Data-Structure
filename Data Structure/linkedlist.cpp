
#include <bits/stdc++.h>
using namespace std;
struct Node
{
    int data;
    Node *next;
};
class linkedlist
{
    Node *Head, *tail;

public:
    linkedlist()
    {
        Head = tail = NULL;
    }
    void insert_first(int val)
    {
        Node *newnode = new Node;
        newnode->data = val;
        if (Head == NULL)
        {
            newnode->next = NULL;
            Head = tail = newnode;
        }
        else
        {
            newnode->next = Head;
            Head = newnode;
        }
    }
    void insert_last(int val)
    {
        Node *newnode = new Node;
        newnode->data = val;
        if (Head == NULL)
        {
            newnode->next = NULL;
            Head = tail = newnode;
        }
        else
        {
            tail->next = newnode;
            newnode->next = NULL;
            tail = newnode;
        }
    }
    void insert_atpos(int pos, int val)
    {
        Node *newnode = new Node;
        newnode->data = val;
        if (Head == NULL)
        {
            newnode->next = NULL;
            Head = tail = newnode;
        }
        else if (pos == 1)
        {
            newnode->next = Head;
            Head = newnode;
        }
        else
        {
            Node *curr = Head;
            for (int i = 1; i < pos - 1; i++)
            {
                curr = curr->next;
                if (curr == NULL)
                {
                    cout << "the list has element less than pos" << pos << "element";
                    return;
                }
            }
            newnode->next = curr->next;
            curr->next = newnode;
        }
    }
    void delete_first()
    {
        if (Head == NULL)
        {
            cout << "linked list is empty" << endl;
        }
        else
        {
            Node *curr = Head;
            Head = Head->next;
            delete curr;
        }
    }
    void delete_last()
    {
        if (Head == NULL)
        {
            cout << "linked list is empty" << endl;
            return;
        }
        if (Head->next == NULL)
        {
            delete Head;
            delete tail;
            return;
        }
        else
        {
            Node *curr = Head->next;
            Node *prev = Head;
            while (curr != tail)
            {
                prev = curr;
                curr = curr->next;
            }
            delete curr;
            prev->next = NULL;
            tail = prev;
        }
    }
    void delete_at_position(int pos)
    {
        Node *current = Head;
        Node *pre = Head;

        for (int i = 1; i < pos; i++)
        {
            pre = current;
            current = current->next;

            if (current == NULL)
            {
                cout << "the list has element less than " << pos << " element";
                return;
            }
        }

        pre->next = current->next;
        delete current;
    }

    void display()
    {
        Node *temp = Head;
        while (temp != NULL)
        {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL";
    }
};

int main()
{
    linkedlist l;
    l.insert_first(10);
    l.insert_first(20);
    l.insert_first(30);
    l.insert_last(5);
    l.insert_atpos(2, 15);
    l.insert_atpos(3, 25);
    l.delete_first();
    l.delete_last();
    l.delete_at_position(2);
    l.display();

    return 0;
}