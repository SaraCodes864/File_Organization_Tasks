#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    string f[3];

    ifstream fru("fruit.txt");
    if(!fru){
        cout << "The file is not opened.";
}
    else{
        cout << "Is open.";
}
    for(int i=0; i<3; i++){
        fru >> f[i];
}
        fru.close();

    ofstream fre("fruit.txt",ios::app);
        fre << "\nFresh Fruits";
        fre.close();

    return 0;
}
