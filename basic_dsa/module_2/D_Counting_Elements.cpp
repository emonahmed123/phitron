#include<bits/stdc++.h>
using namespace std;

int main(){
 int n;
  cin>>n;

  vector<int> A(n);
  for(int &x : A) cin>>x;

int sum=0;
  for(int i=0;i<n;i++){
    if(A[i].find(A.begin(), A.end(), i+1) != A.end()){
        sum++;
    }
  }



return 0;
  
}