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

void is_Same(Node *&head, Node *&head2)
{

 bool flash=true;

  Node *tmp = head;
  Node *tmp2=head2;
  for (int i = 0; tmp != NULL &&tmp2!=NULL; i++)
  {
      if(tmp->val!=tmp2->val){
        cout<<"NO"<<endl;
        return;

      }
   
    tmp=tmp->next;
    tmp2=tmp2->next;
  }

 if (tmp==NULL && tmp2==NULL){
   cout<<"YES"<<endl;
 }
 else
 {
  cout <<"NO"<<endl;
 }
 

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
  
Node* head2=NULL;
Node*tail2=NULL;
int val2;
while (true)
{
  cin >> val2;
  if (val2 == -1)
  {
    break;
  }
  insert_tail(head2, tail2, val2);
}

is_Same(head,head2);


return 0;
}