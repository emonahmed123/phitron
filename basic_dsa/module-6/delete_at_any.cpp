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

  tail->next = newNode;

  tail = newNode;
}

void delete_at_any(Node *&head, int idx)
{
 Node* tmp =head;
 for (int i = 0; i <idx; i++)
 {
 tmp=tmp->next;
 }

 Node* deleteNode =tmp->next;
  tmp->next=tmp->next->next;
  delete deleteNode;
}

int main()
{
  Node *head = NULL;
  Node *tail = NULL;

  int val;

  while (cin >> val && val != -1)
  {
    insert_tail(head, tail, val);
  }
  delete_at_head(head, 1);
  Node *tmp = head;
  while (tmp != NULL)
  {
    cout << tmp->val << endl;
    tmp = tmp->next;
  }

  return 0;
}