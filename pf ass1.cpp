#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    ifstream inputFile;
    string line;

    inputFile.open("fileInput.ms");

    if (!inputFile.is_open())
    {
        cout << "Unable to open file." << endl;
        return 1;
    }

    while (getline(inputFile, line))
    {
        cout << line << endl;
    }

    inputFile.close();

    return 0;
}
