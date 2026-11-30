#include<bits/stdc++.h>
using namespace std;

int main(){
 int n;
 cin>> n;
 int a[n];
 for (int i=0; i<n;i++){
  cin>> a[i];
 }

//  sort(a,a+6); //ascending
 sort(a,a+n,greater<int>()); //dscending

 for (int i=0; i<n;i++){
  cout<< " "<< a[i];
 }


return 0;
  
}