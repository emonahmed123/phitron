#include<bits/stdc++.h>
using namespace std;

class Stduent {
  public:
  int id;
  char name [100];
  char section [100];
  int mark;


};


int main(){
 

 int t;
 cin>> t;
 while (t--)
 {
   Stduent best;
   best.mark=-1;

    for (int i = 0; i < 3; i++)
    {
      Stduent v;
      
      cin >> v.id , cin >>  v.name, cin>>v.section, cin>> v.mark;
       
      if(v.mark>best.mark||(v.mark==best.mark && v.id <best.id)){
        best=v;
      }
    
    }


    cout << best.id <<" "  <<  best.name << " "  << best.section << " "  << best.mark << endl;
 }
 
    
 


 
 

  

return 0;
  
}