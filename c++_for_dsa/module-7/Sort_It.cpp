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

bool cmp(Student a,Student b){
    if(a.total_marks==b.total_marks){
        return a.id<b.id;
    }
    return a.total_marks>b.total_marks;
}
int main(){
 
int n;

cin>>n;

Student students[n];

for(int i=0;i<n;i++){
 
    cin>>students[i].name>>
    students[i].cst>> students[i].section>>students[i].id>>students[i].marks_english>>students[i].marks_math;
    students[i].total_marks = students[i].marks_english + students[i].marks_math;

}

sort(students,students+n,cmp);

 for ( int i = 0; i < n; i++)
 {
    cout<<students[i].name<<" "<<students[i].cst<<" "<<students[i].section<<" "<<students[i].id<<" "<<students[i].marks_english<<" "<<students[i].marks_math<<" "<<endl;
 }
 
return 0;
  
}