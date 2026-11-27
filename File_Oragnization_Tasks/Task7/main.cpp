#include <iostream>
#include <fstream>
#include <algorithm>
#include <vector>

using namespace std;

int main()
{
    ifstream input("names.txt");
    vector <string> name;
    string str;
    while(getline(input,str))
    {
        name.push_back(str);
    }
    input.close();
    sort(name.begin(), name.end());

    cout << "The Names :" << endl;
    for(int i=0; i<name.size(); i++)
    {
        cout << name[i] << endl;
    }
    return 0;
}
