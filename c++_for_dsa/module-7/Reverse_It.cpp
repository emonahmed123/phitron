#include<bits/stdc++.h>
using namespace std;
class Student{
    public:
    string name;
    int cst;
    string section;
    int id;
    int marks_english;
    int marks_math;
    int total_marks;
   
};

int main(){
 
int n;

cin>>n;

Student students[n];
for(int i=0;i<n;i++){
  cin.ignore();
    cin>>students[i].name>>
    students[i].cst>> students[i].section>>students[i].id>>students[i].marks_english>>students[i].marks_math;
    students[i].total_marks = students[i].marks_english + students[i].marks_math;
}

 for(int i=0;i<n/2;i++){
    swap(students[i].section,students[n-i-1].section);
 }

 for ( int i = 0; i < n; i++)
 {
    cout<<students[i].name<<" "<<students[i].cst<<" "<<students[i].section<<" "<<students[i].id<<" "<<students[i].marks_english<<" "<<students[i].marks_math<<" "<<endl;
 }
 
return 0;
  
}