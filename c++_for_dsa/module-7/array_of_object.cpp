#include<bits/stdc++.h>
using namespace std;
 class Student{
    public:
    string name;
    int age;
    int roll_no;
    // Student(string n,int a,int r){
    //     name=n;
    //     age=a;
    //     roll_no=r;
    // }
};
int main(){
 int n;
 cin>>n;
 Student s[n];
 for(int i=0;i<n;i++){
    cin>>s[i].name>>s[i].age>>s[i].roll_no;
 }
return 0;
  
}