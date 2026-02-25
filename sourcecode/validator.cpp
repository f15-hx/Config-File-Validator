//Written By Alveena Shahid 2504564
#include "../header/validator.h"
#include <iostream>
using namespace std;
//Creates A Validation Checker Function
bool validateConfig(const json &config)
{
    //Checks If The Required Keys Are Present
    if(!config.contains("port"))
    {
        cout<<"Error: Missing 'port' Field."<<endl;
        return false;
    }
    if(!config.contains("username"))
    {
        cout<<"Error: Missing 'username' Field."<<endl;
        return false;
    }
    if(!config.contains("enableLogs"))
    {
        cout<<"Error: Missing 'enableLogs' Field."<<endl;
        return false;
    }
    //Checks If The Correct Data Types Are Written
    if(!config["port"].is_number())
    {
        cout<<"Error: 'port' Must Be A Number."<<endl;
        return false;
    }
    if(!config["username"].is_string())
    {
        cout<<"Error: 'username' Must Be A String."<<endl;
        return false;
    }
    if(!config["enableLogs"].is_boolean())
    {
        cout<<"Error: 'enableLogs' Must Be true/false"<<endl;
        return false;
    }
    //Returns True If Everything's OK
    return true;
}