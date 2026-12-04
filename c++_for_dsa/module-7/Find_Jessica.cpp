#include<bits/stdc++.h>
using namespace std;

int main(){
  
  string str;

  getline(cin,str);
   stringstream ss(str);
  string se="Jessica";
 bool found=false;

 string word;
 for(;ss>>word;){
    if(word.compare(se)==0){
       found=true;
       break;
    }
    
  }
    if(found){
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }



return 0;
  
}