#include<bits/stdc++.h>
using namespace std;

int main(){
 vector<int> v={1,2,3,4,5};  

 cout << v[0] << endl;  // access first element
 cout << v.at(0) << endl;  // access first element using at() method
 cout << v.front() << endl;  // access first element using front() method
 cout << v.back() << endl;  // access last element using back() method
return 0;
  
}