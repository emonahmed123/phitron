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
//  Node a,b,c;
//  a.data=10;
//  b.data=10;
//  c.data=30;
Node a(10),b(20),c(30);
 a.next=&b;
 b.next=&c;
//  c.next=NULL;

 cout <<a.data<<endl;

 cout <<(*a.next).data <<endl;
 cout <<a.next->data <<endl;
 
 



return 0;
  
}