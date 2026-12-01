#include<bits/stdc++.h>
using namespace std;

class Cricket{
  public:
  string name;
  int jersey;
  Cricket(string name, int jersey){
    this->name = name;
    this->jersey = jersey;
    // cout<<name<<" "<<jersey<<endl;

  }
};

int main(){
Cricket* emon =   new Cricket("emon", 10);
Cricket* sumon= new Cricket("sumon", 20);

sumon->name = emon->name;
sumon->jersey = emon->jersey;
// delete emon;
*sumon = *emon;
cout<<sumon->name<<" "<<sumon->jersey<<endl;
return 0;
  
}