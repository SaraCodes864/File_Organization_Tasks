#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream out("grades.txt");
    int grade;
    cout << "Enter 5 grades: ";
    for(int i=0; i<5; i++)
    {
        cin >> grade;
        out << grade << " ";
    }
    out.close();

    ifstream in("grades.txt");
    cout << "Grades before deletion: ";
    while(in >> grade)
    {
        cout << grade << " ";
    }
    in.close();
    cout << endl;

    int number;
    cout << "Enter grade to delete: ";
    cin >> number;

    ifstream infile("grades.txt");
    ofstream outfile("temp.txt");
    while(infile >> grade)
    {
        if(grade != number)
            outfile << grade << " ";
    }

    if(outfile.bad())
    {
        cout << "There is an error\n";
    }
    else
    {
        cout << "There is no error\n";
    }

    infile.close();
    outfile.close();

    remove("grades.txt");
    rename("temp.txt","grades.txt");

    return 0;
}






