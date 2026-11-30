#include<bits/stdc++.h>
using namespace std;

class Student {
  public:
  int roll;
  int cls;
  double gpa;

  Student(int r,int c, double g){
this->roll=r;
this->cls=c;
this->gpa=g;
  }
};

Student* fun(){
  Student* emon=new Student(3,3,3);

  return emon;

}


int main(){
 
  Student* p =fun();
Student rahim(47,5,3.2);


 Student* sumon=  new Student (2,4,3.2);
// sumon.cls=5;
// sumon.roll=2;
// sumon.gpa=3.2;


cout << p->roll<<" "<<p->cls;
return 0;
  
}