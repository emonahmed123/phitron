#include<bits/stdc++.h>
using namespace std;

int main(){
 string s;
  cin>>s;

  bool isPalindrome = true;

  if(s.compare(string(s.rbegin(), s.rend())) != 0) {
    isPalindrome = false;
  }

  if(isPalindrome) {
    cout << "YES" << endl;
  } else {
    cout << "NO" << endl;
  }

return 0;
  
}