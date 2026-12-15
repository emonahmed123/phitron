#include<bits/stdc++.h>
using namespace std;

int main(){
 vector<int> v={1,2,3,4,5};  

//  vector<int> v1;  
//  v1=v;
// v.insert(v.begin()+2,100);  // insert 100 at index 2

find(v.begin(),v.end(),100)!=v.end()?cout << "Found" << endl:cout << "Not Found" << endl;

 for(int x: v)
 cout << x << " ";
return 0;
  
}