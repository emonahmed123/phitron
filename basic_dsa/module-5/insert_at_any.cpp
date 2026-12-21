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

void insert_at_any(Node *&head,int idx, int val)
{

  Node* newnode = new Node(val);

  Node* tmp =head;
   for (int i = 0; i < idx-1; i++)
   {
    tmp=tmp->next;
   }
   newnode->next=tmp->next;
   tmp->next=newnode;

   


}

int main()
{

  Node *head = new Node(10);
  Node *a = new Node(30);
  Node *b = new Node(20);
  head->next = a;
  a->next = b;

  insert_at_any(head,1, 300);
  
  Node *tmp = head;
  while (tmp != NULL)
  {
    cout << tmp->val << endl;
    tmp = tmp->next;
  }

  return 0;
}