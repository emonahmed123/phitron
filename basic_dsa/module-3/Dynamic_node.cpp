#include<bits/stdc++.h>
using namespace std;
 
class Node{

   public:
    int data;
    Node* next;
  Node (int val){
     this->data;
     this->next=NULL;
  }
  
};



int main(){

Node*head=new Node (10);
 Node*a=new Node(30);
 Node*b=new Node(20);

 head->next=a;
a->next=b;

cout << head->data;
 
 



return 0;
  
}