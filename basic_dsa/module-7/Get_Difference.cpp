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

void min_max(Node *&head)
{

  int max = INT_MIN;
  int min = INT_MAX;

  for (Node *tmp = head; tmp!= NULL; tmp = tmp->next)
  {
   
    if (tmp->val > max)
    {
      max = tmp->val;
    }
     if(tmp->val<min){
      min=tmp->val;
     }
  }
  cout << max-min <<endl;
}

int main()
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
  min_max(head);

  //  print(head);

  return 0;
}