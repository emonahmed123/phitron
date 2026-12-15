#include<bits/stdc++.h>
using namespace std;

int main(){
  int n ;
  cin >> n;
  int a[n];
  
  for(int i=0;i<n;i++){
    cin >> a[i];
    
  }

  
    int x;
    cin >> x;
   
    bool found=false;
  
      
   int l=0;
   int r=n-1;

   while(l<=r){
     int mid=(l+r)/2;
     if(a[mid]==x){
       found=true;
       break;
     }
     else if(a[mid]>x){
       r=mid-1;
     }
     else{
       l=mid+1;
     }

    }
   

    if(found){
      cout << "Found" << endl;
    }
    else{
      cout << "Not Found" << endl;
    }
  


return 0;
  
}