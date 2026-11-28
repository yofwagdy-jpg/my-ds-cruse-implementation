#include <iostream>
using namespace std;
class node
{
public:
    int data;
    node*left;
    node*right;
    node(int val)
    {
     data=val;
     left=NULL;
     right=NULL;
    }
};
    class tree
    {
        public:
    node*root;
    tree()
    {
     root=NULL;
    }
    node*insert (node*r,int item)
    {
    if(r==NULL)
    {
        node*newnode=new node(item);
      r =newnode;
    }
 else if (item< r->data)
   r->left=  insert(r->left,item);
 else
 r->right = insert(r->right,item);
  return r ;
    }
    void insert(int item)
    {
   root=insert(root,item);
    }
    void pre(node*r)
    {
  if(r==NULL)
  return;
  cout << r->data <<"\t";
  pre(r->left);
  pre(r->right);
    }
      void ino(node*r)
    {
  if(r==NULL)
  return;
  
  ino(r->left);
  cout << r->data <<"\t";
  ino(r->right);
    }
      void poste(node*r)
    {
  if(r==NULL)
  return;
  
  poste(r->left);
  poste(r->right);
  cout << r->data <<"\t";
    }
    node* search(node*r,int key)
    {
     if (r==NULL)
     return r;
   else if (r->data==key)
   return r;
   else if (key<r->data)
   return search(r->left,key);
 else 
   return search(r->right,key);
   
   
    }
    bool search(int key)
    {
  node*ruslt=search(root, key);
  if (ruslt==NULL)
    return false;
    else
    return true;
  
  
    }
};
int main()
{
  int key,r;
tree ptree;
ptree.insert(45);
ptree.insert(15);
ptree.insert(79);
ptree.insert(90);
ptree.insert(10);
ptree.insert(55);
ptree.insert(12);
ptree.insert(20);
ptree.insert(50);
cout <<"the tree contant \n";
ptree.pre(ptree.root);
cout<<"----------------------\n";
ptree.ino(ptree.root);
cout<<"----------------------\n";
ptree.poste(ptree.root);
cout<<"----------------------\n";
cout<< "entere item to search for\n";
cin >> key;
if( ptree.search(key))

cout<<"there it is your item \n"<< key;
else
cout<<"no such item\n";
}