#include <iostream>
using namespace std;

class qnode
{
public:
    int data;
    qnode* next;
};

class queue
{
private:
    qnode* front;
    qnode* rear;
    int counter;

public:
    queue()
    {
        front = NULL;
        rear = NULL;
        counter = 0;
    }

    ~queue()
    {
        while (!isempty())
            dequeue();
    }

    bool isempty()
    {
        return (front == NULL);
    }

    int count()
    {
        return counter;
    }

    void enqueue(int item)
    {
        qnode* newnode = new qnode;
        newnode->data = item;
        newnode->next = NULL;

        if (isempty())
        {
            front = newnode;
            rear = newnode;
        }
        else
        {
            rear->next = newnode;
            rear = newnode;
        }
        counter++;
    }

    int dequeue()
    {
        if (isempty())
        {
            cout << "queue is empty\n";
            return -1;
        }

        qnode* temp = front;
        int val = temp->data;
        front = front->next;

        if (front == NULL)
            rear = NULL;

        delete temp;
        counter--;
        return val;
    }

    int peek()
    {
        if (isempty())
        {
            cout << "queue is empty\n";
            return -1;
        }
        return front->data;
    }

    void display()
    {
        qnode* temp = front;
        while (temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main()
{
    queue q;
    int item;

    for (int i = 0; i < 3; i++)
    {
        cout << "enter an item to enqueue\n";
        cin >> item;
        q.enqueue(item);
        q.display();
    }

    cout << "front item = " << q.peek() << "\n";
    cout << "dequeued = " << q.dequeue() << "\n";
    q.display();
    cout << "count = " << q.count() << "\n";

    return 0;
}