#include<bits/stdc++.h>
using namespace std;

int main(){
 int n;
  cin>>n;
  vector<int> A(n);
  for(int &x : A) cin>>x;
  reverse(A.begin(), A.end());
  for(int x : A) cout<<x<<" ";
return 0;
  
}