#include<bits/stdc++.h>
using namespace std;

class Student{
    public:
    string name;
    int age;
    void display(){
        cout<<name<<" "<<age<<endl;
    }
};

int main(){
    Student s1;
    s1.name = "Alice";
    s1.age = 20;
    s1.display();
return 0;
  
}