#include<bits/stdc++.h>
using namespace std;

int main(){
 char s [100010];
   while (cin.getline(s,100010))
   {
  int len =0;

    for (int i = 0; s[i] !='\0'; i++)
    {
      if(s[i]>='a'&&s[i]<='z'){
            s[len++]=s[i];
      }
    }
    
    sort(s,s+len);
    s[len]='\0';
    cout <<s<<"\n";
   }
return 0;
  
}