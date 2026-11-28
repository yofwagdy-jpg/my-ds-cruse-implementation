#include <iostream>
using namespace std;

class pnode
{
public:
    int data;
    int priority;
    pnode* next;
};

class pqueue
{
private:
    pnode* front;
    int counter;

public:
    pqueue()
    {
        front = NULL;
        counter = 0;
    }

    ~pqueue()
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

    void enqueue(int item, int priority)
    {
        pnode* newnode = new pnode;
        newnode->data = item;
        newnode->priority = priority;

        if (isempty() || priority < front->priority)
        {
            newnode->next = front;
            front = newnode;
        }
        else
        {
            pnode* temp = front;
            while (temp->next != NULL && temp->next->priority <= priority)
                temp = temp->next;
            newnode->next = temp->next;
            temp->next = newnode;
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

        pnode* temp = front;
        int val = temp->data;
        front = front->next;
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
        pnode* temp = front;
        while (temp != NULL)
        {
            cout << temp->data << "(" << temp->priority << ") ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main()
{
    pqueue pq;
    int item, priority;

    for (int i = 0; i < 3; i++)
    {
        cout << "enter item and priority\n";
        cin >> item >> priority;
        pq.enqueue(item, priority);
        pq.display();
    }

    cout << "front item = " << pq.peek() << "\n";
    cout << "dequeued = " << pq.dequeue() << "\n";
    pq.display();
    cout << "count = " << pq.count() << "\n";

    return 0;
}