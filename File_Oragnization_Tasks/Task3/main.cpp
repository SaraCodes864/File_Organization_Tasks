#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    ofstream file("welcome.txt");
    file << "Hello Everybody";
    file.seekp(11); //Hello Every
    file << "one "; //Hello Everyone
    file.close();

    return 0;
}
