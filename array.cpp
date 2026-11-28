#include <iostream>
using namespace std;
class marray
{
private:
int size;
int length;
int *items;
public:
    marray (int arrsize) 
    {
    size = arrsize;
    length = 0;
    items = new int[arrsize] ;
    };

void fill()
{
    int num;
    cout << "how many items you want to fill \n";
    cin >> num;
   if ( num > size){
  cout<<"the number IS not valde ";
  return;
}
else
{
  for (int i = 0; i < num; i++)
  {
    cout << "enter your size "<<i<<"\n";
    cin >> items [i] ;
    length++;
  }
}
}
void display()
{
    cout << "array display\n";
   for (int i = 0; i < length; i++)
   {
    cout << items[i]<< "\t";
   }
    cout << endl;

}
int get2_size()
{
return size;
}
int get2_length()
{
    return length;
}
int search(int key)
{
 int indax=-1 ;
 for (int i = 0; i < length; i++)
 {
    if (items[i]==key)
    {indax=i;
      break;
    }
   
 }
 return indax;
 

}
void append(int additem)
{
    if (size>length)
    {
    items[length]= additem;
    length++;
    }
    else
    cout << " no space array is full";
}
void insert (int indax, int newitem)
{
    if (indax>=0 && indax <size)
    {
        for (int i = length; i >indax; i--)
        {
            items[i]= items[i-1];
        }
        items[indax]=newitem;
        length++;
    }
    else 
    cout << "out of the range";

}
void dalete(int indax)
{
    if (indax >= 0 && indax < length)
    {
        for (int i = indax; i < length - 1; i++)
        {
            items[i] = items[i + 1];
        }
        length--;
    }
    else
    {
        cout << "out of the range\n";
    }
}
void enlarge(int newsize)
{
    if (newsize <= size)
    {
        cout << "new size must be bigger than the current size\n";
    }
    else
    {
        size = newsize;
        int* old = items;
        items = new int[newsize];
        for (int i = 0; i < length; i++)
        {
            items[i] = old[i];
        }
        delete[] old;
    }
}
};
int main() 
{
    int arrsize;
cout<< "these an array " << "\n";
cout<< "entre array size ";
cin >> arrsize;

marray myarray (arrsize);
myarray.fill();
cout <<"size  =" << myarray.get2_size() << "length =" << myarray.get2_length();
myarray.display();
cout<< "entere the valeu you want to search \n";
int key;
cin >> key; 
int indax = myarray.search(key);
if (indax==-1)
{cout << "the num is not in the array \n ";
     
}
else
cout << "its in the array \n";
int newitem;

 myarray.display();
 cout << "entre to delet an item\n";
 cin >> indax;

myarray.dalete(indax);
myarray.display();
cout <<"size  =" << myarray.get2_size() << "length =" << myarray.get2_length();
int newsize;
cout << "entre your new siaze";
cin >> newsize;
myarray.enlarge(newsize);
cout <<"size  =" << myarray.get2_size() << "length =" << myarray.get2_length();
myarray.display();

}