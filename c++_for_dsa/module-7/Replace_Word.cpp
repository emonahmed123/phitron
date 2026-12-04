#include<bits/stdc++.h>
using namespace std;

int main(){
  int t;
  cin>>t;
 while (t--)
 {
  string str;
  string  se;
  cin>>str>>se;
  
 for(int i=0;i<str.size();i++){
    if(str.compare(i, se.size(),se)==0){
       str.replace(i,se.size(),"#");
    }
     
    }cout<<str<<endl;
 }


return 0;
  
}