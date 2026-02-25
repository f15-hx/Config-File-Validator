//Written By Hajra Ashfaq 2504513
#ifndef READER_H
#define READER_H
//Includes JSON Library
#include  "json.hpp" 
//Easier To Write The Code As JSON Library's Full Name Is nlohmann::json
using json = nlohmann::json;
using namespace std;

json readConfig(const string &filename);
void CreateConfigFile(const string &filename, int port, const string &username, bool enableLogs );

#endif