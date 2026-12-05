#include<bits/stdc++.h>
using namespace std;
class Student{
    public:
    string name;
    int cst;
    string section;
    int id;
    int marks_math;
    int marks_english;
    
   

};

bool cmp(Student a,Student b){
    if(a.marks_english==b.marks_english){
        if(a.marks_math==b.marks_math){
            return a.id<b.id;
        }else{
            return a.marks_math>b.marks_math;
        }
    }
    else if(a.marks_english==b.marks_english && a.marks_math==b.marks_math){
        return a.id<b.id;
    }
   else{
        return a.marks_english>b.marks_english;
   }
}
int main(){
 
int n;

cin>>n;

Student students[n];

for(int i=0;i<n;i++){
 
    cin>>students[i].name>>
    students[i].cst>> students[i].section>>students[i].id>>students[i].marks_math>>students[i].marks_english;
   

}

sort(students,students+n,cmp);

 for ( int i = 0; i < n; i++)
 {
    cout<<students[i].name<<" "<<students[i].cst<<" "<<students[i].section<<" "<<students[i].id<<" "<<students[i].marks_math<<" "<<students[i].marks_english<<" "<<endl;
 }
 
return 0;
  
}