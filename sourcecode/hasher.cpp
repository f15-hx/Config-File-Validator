//Written By Mehik 2504555
#include "../header/hasher.h"
#include <fstream>
#include <sstream>
#include <string>
#include <functional>
using namespace std;
//Creating A Function To Generate Hash
string computeHash(const string &filename)
{
    //Reading A File
    ifstream file(filename);
    //Adding Extra Scenarios Possibilities
    if (!file.is_open())
    {
        return "Error: Could Not Open File";
    }
    //Reads Whole File As In One String
    stringstream buffer;
    //Takes Everything From The File's Buffer & Stores It Into stringstream Buffer
    buffer<<file.rdbuf();
    //Produces A Single String Containing Text Of Entire File
    string content=buffer.str();
    //Generates A Hash Using C++ Built In Function
    hash<string> hasher;
    //Converts Your Content Into A Hash
    size_t h=hasher(content);
    //Converts Number Into A String
    return to_string(h);
}