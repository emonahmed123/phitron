#include <bits/stdc++.h>
using namespace std;
class Node
{

public:
  int val;
  Node *next;
  Node *prev;
  Node(int val)
  {
    this->val = val;
    this->next = NULL;
    this->prev = NULL;
  }
};

void print_forward(Node *head)
{
  Node *tmp = head;
  while (tmp != NULL)
  {
    cout << tmp->val << " ";
    tmp = tmp->next;
  }
  cout << endl;
}

void insert_at_any(Node* &head, int idx, int val)
{

  Node *newnode = new Node(val);

 Node* tmp= head;

 for (int i = 1; i < idx; i++)
 {
  tmp=tmp->next;
 }

 newnode->next= tmp->next;
 tmp->next->prev = newnode;
 tmp->next = newnode;
 newnode->prev=tmp;
  
}

int main()
{

  Node *head = new Node(17);
  Node *a = new Node(10);
  Node *tail = new Node(25);

  head->next = a;
  a->prev = head;
  a->next = tail;
  tail->prev = a;
  insert_at_any(head,1,30);
  insert_at_any(head,2,39);
  print_forward(head);
  return 0;
}