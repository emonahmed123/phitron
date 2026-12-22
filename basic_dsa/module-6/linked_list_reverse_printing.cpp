// #include<bits/stdc++.h>
// using namespace std;

// void rec(int i, int n){
//    //base case
  
//   if(i>n){
//     return;
//    }
   
//    rec(i+1,n);
//    cout << i << endl;
// }

// int main(){
//  int n=5;


//  rec(1,n);

// return 0;
  
// }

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

void print_reverse(Node* tmp){

 if(tmp==NULL){
  return;
 }
 print_reverse(tmp->next);
 cout << tmp->val <<endl;
}

    int
    main()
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

  // Node *tmp = head;
  // while (tmp != NULL)
  // {
  //   cout << tmp->val << endl;
  //   tmp = tmp->next;
  // }

  print_reverse(head);
  return 0;
}