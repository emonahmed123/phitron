#include <bits/stdc++.h>
using namespace std;

class Node
{

public:
  int val;
  Node *next;
  Node(int val)
  {
    this->val = val;
    this->next = NULL;
  }
};

void insert_tail(Node *&head, Node *&tail, int val)
{
  Node *newNode = new Node(val);
  if (head == NULL)
  {
    head = newNode;
    tail = newNode;
    return;
  }
  Node *tmp = tail;
  tmp->next = newNode;

  tail = newNode;
}

void print(Node *head)
{
  Node *tmp = head;
  while (tmp != NULL)
  {
    cout << tmp->val << " ";
    tmp = tmp->next;
  }
  cout << endl;
}

void getIdx(Node *&head ,int x)
{

  int idx=-1;


  Node *tmp = head;
  for (int i = 0;  tmp !=NULL; i++)
  {
     if(tmp->val==x){
       idx=i;
       break;
     };
     tmp=tmp->next;
  }

   cout<< idx << endl;
}

int main()
{
 int t;
 cin>> t;

 while (t--)
 {
   Node *head = NULL;
   Node *tail = NULL;
   int val;
   while (true)
   {
     cin >> val;
     if (val == -1)
     {
       break;
     }
     insert_tail(head, tail, val);
   }
   int x;
   cin >> x;

   getIdx(head, x);

   
 }
 

 
  //  print(head);

  return 0;
}