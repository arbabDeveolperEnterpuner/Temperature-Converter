#include <iostream>
#include <iomanip>

#include "Temperature.h"
#include "FileHandler.h"

using namespace std;

int main()
{
    Temperature temp;

    int choice;

    do
    {
        cout << endl;
        cout << "===== Temperature Converter =====" << endl;
        cout << "1. Convert Temperature" << endl;
        cout << "2. View Saved Records" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter Choice: ";
        cin >> choice;

        if (choice == 1)
        {
            cout << endl;
            cout << "Enter Celsius Temperature: ";
            cin >> temp.celsius;

            temp.fahrenheit = toFahrenheit(temp.celsius);

            temp.kelvin = toKelvin(temp.celsius);

            temp.rankine = toRankine(temp.celsius);

            cout << fixed << setprecision(2);

            cout << endl;
            cout << "Fahrenheit: " << temp.fahrenheit << endl;

            cout << "Kelvin: " << temp.kelvin << endl;

            cout << "Rankine: " << temp.rankine << endl;

            saveToFile(temp);

            cout << endl;
            cout << "Record Saved Successfully." << endl;
        }

        else if (choice == 2)
        {
            cout << endl;

            displayFile();
        }

        else if (choice == 3)
        {
            cout << endl;
            cout << "Program Closed." << endl;
        }

        else
        {
            cout << endl;
            cout << "Invalid Choice." << endl;
        }

    } while (choice != 3);

    return 0;
}