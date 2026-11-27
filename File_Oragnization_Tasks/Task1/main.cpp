#include <iostream>
#include <string>
#include <fstream>
using namespace std;

int main()
{
   string name;
   int ID;
   float Grade;

   cout <<"Enter Full Name: ";
   getline(cin,name);

   cout <<"Enter ID: ";
   cin>>ID;

   cout <<"Enter Grade: ";
   cin>>Grade;

   ofstream Da_St("student");
   Da_St<<"Full name: "<<name<<endl;
   Da_St<<"ID: "<<ID<<endl;
   Da_St<<"Grade: "<<Grade;
   Da_St.close();
    return 0;
}
