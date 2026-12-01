#include<bits/stdc++.h>
using namespace std;

int main(){
 string s;
  cin>>s;

for
  (char &c : s) {
    c = toupper(c);
  };


for(int i=0;i<s.size();i++){
 if(s.compare(i,5,"EGYPT") == 0){
  s.replace(i,5," ");
 };
}

  

cout<<s<<endl;
return 0;
  
}