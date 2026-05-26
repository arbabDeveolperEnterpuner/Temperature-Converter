Temperature Converter Project
-----------------------------

Project Description:
This project converts Celsius temperature into:
1. Fahrenheit
2. Kelvin
3. Rankine

The program also stores conversion history in a text file.

Features:
- Celsius to Fahrenheit conversion
- Celsius to Kelvin conversion
- Celsius to Rankine conversion
- Save records into file
- View saved records
- Menu-driven system
- Struct-based data storage
- Modular programming

Project Files:
1. main.cpp
   Controls the program flow and menu system.

2. Temperature.h
   Contains struct and function declarations.

3. Temperature.cpp
   Contains temperature conversion logic.

4. FileHandler.h
   Contains file function declarations.

5. FileHandler.cpp
   Handles file reading and writing.

6. temperature.txt
   Stores saved temperature records.

Concepts Used:
- Functions
- Structs
- File Handling
- Header Files
- Modular Programming
- Loops
- Conditional Statements

Compilation Command:
g++ main.cpp Temperature.cpp FileHandler.cpp -o app

Run Command:
./app