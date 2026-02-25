//Written By Fatima Haider 2503794
#include <iostream>
#include <fstream>
#include <string>
#include "../header/reader.h"
#include "../header/validator.h"
#include "../header/hasher.h"
using namespace std;

int main()
{
    //Declaring Variables Of Different Types
    string content;
    string filename="config.json";
    string username;
    int port;
    bool enableLogs;
    int choice;
    //Using While Loop For Displaying The Main Page For Repetitve Times Until The User Wants To Exit Himself
    while(choice!=5)
    {
        //For An Organized Display
        cout<<"------------------------------------"<<endl;
        cout<<"       CONFIG FILE VALIDATOR        "<<endl;
        cout<<"------------------------------------"<<endl;
        cout<<"| 1. Write In File                 |"<<endl;
        cout<<"| 2. Read A File                   |"<<endl;
        cout<<"| 3. Check Validation              |"<<endl;
        cout<<"| 4. Generate A Hash Of The File   |"<<endl;
        cout<<"| 5. Exit                          |"<<endl;
        cout<<"------------------------------------"<<endl;
        cout<<"Enter Your Choice: ";
        cin>>choice;
        cout<<"------------------------------------"<<endl;
        //Using If Else Conditional Statements To Provide User Services He Demands
        if(choice==1)
        {
            cout<<"--------CREATE A CONFIG FILE--------"<<endl;
            //Asking User For Input
            cout<<"Enter Username: ";
            cin>>username;
            cout<<"Enter A HTTPS Port Number: ";
            cin>>port;
            //Conditional Loop For Entering The Correct Data Types Declared Earlier
            while (port != 443)
            {
                cout<<"Invalid Input! Please Enter HTTPS Port (443): ";
                cin>>port;
            }
            cout<<"Enable Logs? (1 = Yes, 0 = No): ";
            while(!(cin>>enableLogs) || (enableLogs!=0 && enableLogs!=1))
            {
                cout<<"Invalid Input! Enter 1 (Yes) Or 0 (No): ";
                cin.clear();
                cin.ignore(10000, '\n');
            }
            //Creatin A JSON File
            ofstream file(filename);
            //Adding Extra Scenario Possibilities
            if (!file.is_open())
            {
                cout<<"Error: Could Not Create Config File."<<endl;
                return 1;
            }
            //Writing In File
            file<< "{\n";
            file<<"  \"username\": \""<<username<<"\",\n";
            file<<"  \"port\": " <<port<< ",\n";
            file<<"  \"enableLogs\": "<<(enableLogs ? "true" : "false")<<"\n";
            file<<"}";
            file.close();
            cout<<"Creating A Config File......"<<endl;
            cout<<"Config File Created Successfully."<<endl;
            cout<<endl;
        }
        else if(choice==2)
        {
            //Reading A File
            ifstream ReadFile(filename);
            if(!ReadFile.is_open())
            {
                cout<<"Error: Could Not Open The File.\n";
            }
            stringstream buffer;
            //Reads Whole File
            buffer<<ReadFile.rdbuf();
            cout<<"------------CONFIG FILE-------------"<<endl;
            //Displays The Content Of The File
            cout<<buffer.str();
        }
        else if(choice==3)
        {
            cout<<endl;
            cout<<"---------VALIDATION CHECKER---------"<<endl;
            //Calling A Function To Read From JSON File
            json data=readConfig(filename);
            //Adding Extra Scenario Possibilities
            if(data.is_null())
            {
                cout<<"Failed To Read Config File."<<endl;
                return 1;
            }
            //Checking & Validating Data
            if(!validateConfig(data))
            {
                cout<<"Validation Failed. Config File Is Missing Fields."<<endl;
                return 1;
            }
            cout<<"Validation Passed!"<<endl;
            cout<<endl;
        }
        else if(choice==4)
        {
            cout<<endl;
            cout<<"----------GENERATE A HASH-----------"<<endl;
            //Calling Hash Function To Generate A Hash Of The File's Content
            string hash=computeHash(filename);
            cout<<"Calculating File Hash.........."<<endl;
            cout<<"File Hash: "<<hash<<endl;
            cout<<"Hash Calculated Successfully!"<<endl;
            cout<<"Process Completed."<<endl;
        }
        else
            continue;
    }
    return 0;
}