#include <iostream>
#include <fstream>

using namespace std;

struct student
{
    char name[20];
    int id;
    float grade;
    char delim;
};

int main()
{
    char ch;
    student s;
    s.delim = '$';
// Adding student records to a file named students
    ofstream file("students.txt",ios::app);
    do
{
        cout << "Enter Student Name: ";
            cin.getline(s.name,20);
        cout << "Enter Student ID: ";
            cin >> s.id;
        cout << "Enter Student Grade: ";
            cin >> s.grade;

    file<<s.name<<", "<<s.id<<", "<<s.grade<<" "<<s.delim<<endl;

        cout<<"Do you want to add more records?(y\n): ";
            cin >> ch;
            cin.ignore();

}
    while(ch == 'y' || ch == 'Y');

    file.close();

    return 0;
}
