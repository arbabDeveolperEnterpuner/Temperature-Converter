#include <iostream>
#include <fstream>
#include <iomanip>

#include "FileHandler.h"

using namespace std;

void saveToFile(Temperature temp)
{
    ofstream file("temperature.txt", ios::app);

    file << fixed << setprecision(2);

    file << "Celsius: " << temp.celsius << endl;
    file << "Fahrenheit: " << temp.fahrenheit << endl;
    file << "Kelvin: " << temp.kelvin << endl;
    file << "Rankine: " << temp.rankine << endl;
    file << "------------------------" << endl;

    file.close();
}

void displayFile()
{
    ifstream file("temperature.txt");

    string line;

    while (getline(file, line))
    {
        cout << line << endl;
    }

    file.close();
}