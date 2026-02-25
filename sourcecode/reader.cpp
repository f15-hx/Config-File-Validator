//Written By Hajra Ashfaq 2504513
#include "../header/reader.h"
#include "../header/json.hpp"
#include <fstream>
#include <iostream>
using namespace std;
//Creating A Function To Create A Config File
void createConfigFile(const string &filename, int port, const string &username, bool enableLogs) 
{
  //Creates An Object
  json j;
  j["port"]=port;
  j["username"]=username;
  j["enableLogs"]=enableLogs;
  ofstream file(filename);
  //Used For Printing An Improved & Better Display
  file<<j.dump(4);
}
//Creating A Function To Read A Config File
json readConfig(const string &filename) 
{
  //Reads A File
  ifstream file(filename); 
    //Trys To Read From JSON File & Parse It
    try 
    {
      json j;
      //Reads All Text From File & Parses It Into A JSON Object
      file>>j; 
      return j;
    } 
    //Catches An Error If Any
    catch (const json::parse_error& e) 
    {
      cout<<"Error: Failed to parse JSON in "<<filename<<endl;
      //Prints What The Error Is
      cout<<"Details: "<<e.what()<<endl;
      //Same As Null
      return json(nullptr);
    }
}