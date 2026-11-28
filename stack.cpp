#include <iostream>
using namespace std;
class node
{
public:
    int data;
    node*next;
    node()
    {
     data=0;
     next=NULL;
    }
};
class stack
{
       node*top;
private:
    
public:
stack()
{
top=NULL;
}
bool isemp()
{
if (top==NULL)
{
    return true;
}
else
{
    return false;

}
}

   void push(int item)
   {
    if (isemp())
    { 
     node*newnode = new node;
    newnode->data= item;
   newnode->next = NULL;;
    top=newnode;
   }
   else
   {
     node*newnode = new node;
    newnode->data= item;
    newnode->next=top;
     top=newnode;
   }
   }
   int pop()
   {
    int val;
    node* dleptr = top ;
    val=top->data;
    top=top->next;
    delete dleptr;
    return val;
   }
   void display()
   {
    node*temp=top;
    while (temp!=NULL)
    {
        cout<< temp->data <<" ";
        temp =temp->next;
    }
    cout<<"\n";


   }

 };
int main()
{
    stack s;
    int item;
for (int  i = 0; i < 3; i++)
{
    cout<<"entere an item to push\n";
    cin>>item ;
  s.push(item);
  s.display();
}
cout << s.pop()<<" was in the stack\n";
s.display();

}