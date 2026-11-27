#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

struct person
{
    int age;
    string name;
};

int main()
{
    person p;
    vector <person> persons;

    int n;
    cout<<"Enter number of persons: ";
    cin >> n;

    ofstream outfile("persons.txt");
    for(int i=0; i<n; i++)
{
        cout<<"Enter name: ";
            cin >> p.name;
        cout<<"Enter age: ";
            cin >> p.age;

    outfile<<p.name<<" "<<p.age<<endl;
}
    outfile.close();

    ifstream infile("persons.txt");
    while(infile >> p.name >> p.age)
{
       persons.push_back(p);
}
    infile.close();

    int min = 0;
    int max = 0;

    for(int i=1; i<persons.size(); i++)
{
        if(persons[i].age < persons[min].age)
            min = i;
        if(persons[i].age > persons[max].age)
            max = i;
}

    ofstream result("results.txt");
        result << "Younger person: " << persons[min].name << " : " << persons[min].age << endl;
        result << "Older person: " << persons[max].name << " : " << persons[max].age << endl;
    result.close();

    return 0;
}
