#include<bits/stdc++.h>
using namespace std;

int main(){
 int x;
  cin>>x;
  while(x--){
     int n;
  cin>>n;
 string s;
 cin>>s;
  int total = 0;
 
        bool seen[26] = {false};   
       

        for(char c : s){
            total++;                   
            if(!seen[c - 'A']){
                total++;              
                seen[c - 'A'] = true;
            }
        }

        cout << total << "\n";


      }
 

  
  
 
 
return 0;
  
}