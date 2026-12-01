#include<bits/stdc++.h>
using namespace std;

int main(){
  int t;
  cin>>t;
while(t--){
 string s;
  cin>>s;
int f3=0;
int f6=0;
for(int i=0;i<3;i++){
 f3+=s[i];
 
}
for(int i=3;i<6;i++){
 f6+=s[i];
 
}
 if(f3==f6){
  cout<<"YES"<<endl;
 }else{
  cout<<"NO"<<endl;
 }
}
return 0;
  
}