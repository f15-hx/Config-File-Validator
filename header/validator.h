//Written By Alveena Shahid 2504564
#ifndef VALIDATOR_H
#define VALIDATOR_H
#include "json.hpp"
#include <vector>
using namespace std;

using json = nlohmann::json;
bool validateConfig(const json &config);

#endif
