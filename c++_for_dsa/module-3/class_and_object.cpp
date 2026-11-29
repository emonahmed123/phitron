#include<bits/stdc++.h>
using namespace std;

class Student{

  public:
    char name[100];
    int roll;
    double gpa;
};




int main(){
 
Student a;

char temp[100]="emon";
strcpy(a.name,temp);
a.gpa=4.5;
a.roll=10;

cout << a.name << " " << a.roll << " "<< a.gpa  <<  endl;
return 0;
  
}