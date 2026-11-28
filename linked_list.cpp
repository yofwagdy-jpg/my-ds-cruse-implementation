#include <iostream>
using namespace std;

class node
{
public:
    int data;
    node* next;
};

class linkedlist
{
public:
    node* head;

    linkedlist()
    {
        head = NULL;
    }

    ~linkedlist()
    {
        while (!isempty())
        {
            node* d = head;
            head = head->next;
            delete d;
        }
    }

    bool isempty()
    {
        return (head == NULL);
    }

    void insertfirst(int newitem)
    {
        node* newnode = new node;
        newnode->data = newitem;
        newnode->next = head;
        head = newnode;
    }

    void display()
    {
        node* temp = head;
        while (temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    int count()
    {
        int counter = 0;
        node* temp = head;
        while (temp != NULL)
        {
            counter++;
            temp = temp->next;
        }
        return counter;
    }

    bool isfound(int key)
    {
        node* temp = head;
        while (temp != NULL)
        {
            if (temp->data == key)
                return true;
            temp = temp->next;
        }
        return false;
    }

    void insertbf(int breit, int newit)
    {
        if (isempty())
        {
            cout << "list is empty\n";
            return;
        }

        node* newnode = new node;
        newnode->data = newit;

        if (head->data == breit)
        {
            newnode->next = head;
            head = newnode;
            return;
        }

        node* temp = head;
        while (temp->next != NULL && temp->next->data != breit)
            temp = temp->next;

        if (temp->next == NULL)
        {
            cout << "not found\n";
            delete newnode;
            return;
        }

        newnode->next = temp->next;
        temp->next = newnode;
    }

    void addend(int newitem)
    {
        node* newnode = new node;
        newnode->data = newitem;
        newnode->next = NULL;

        if (isempty())
        {
            head = newnode;
            return;
        }

        node* temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newnode;
    }
};

int main()
{
    linkedlist lst;

    if (lst.isempty())
        cout << "list is empty\n";
    else
        cout << lst.count() << "\n";

    int item;
    for (int i = 0; i < 4; i++)
    {
        cout << "enter an item\n";
        cin >> item;
        lst.insertfirst(item);
        lst.display();
    }

    cout << "number of items = " << lst.count() << "\n";

    cout << "enter an item to search for\n";
    cin >> item;
    if (lst.isfound(item))
        cout << "found it: " << item << "\n";
    else
        cout << "item is not found\n";

    cout << "enter an item to add at the end\n";
    cin >> item;
    lst.addend(item);
    lst.display();

    return 0;
}