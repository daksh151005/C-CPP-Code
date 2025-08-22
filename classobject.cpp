#include<iostream>
#include<string>
using namespace std;
class Teacher
{
public:
 Teacher(){
    cout<<"Teacher constructor called"<<endl;
 }
  string name;
  int salary;
    int age;
};

int main()
{
  int i,j;
  cout<<"Enter No. of Teachers :";
  cin>>i;
  class Teacher t[i];
  for(j=0;j<i;j++)
  {
    cout<<"Enter Teacher Detail "<<j+1<<"\n";
    cout<<"Enter name\n";
    cin>>t[j].name;
    cout<<"Age\n";
    cin>>t[j].age;
    cout<<"Salary\n";
    cin>>t[j].salary;
  }
  for(j=0;j<i;j++)
  {
    cout<<"Teacher Detail"<<j+1<<"\n";
    cout<<"Name ="<<t[j].name<<"\n";
    cout<<"Age ="<<t[j].age<<"\n";
    cout<<"Salary ="<<t[j].salary<<"\n";
    cout<<"\n";
  }
  return 0;
}