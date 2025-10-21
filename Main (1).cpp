#include <iostream>
#include <unordered_map>
#include <string>
using namespace std;
int main()
{
    unordered_map<string, int> population;
    population["Canada"] = 41;
    population["USA"] = 341;
    population["Egypt"] = 111;
    population["Ireland"] = 5;
    population ["Mexico"] = 130;
    // TODO: Print all key-value pairs
  for(auto& data : population)
  {
    string country = data.first;
    int populus = data.second;
  }
   for(auto& [country, address]: population)
   {
      cout << country << "'s population is " << address << endl;
   }
  
string target = "Canada";
    auto x = population.find(target);
    if (x != population.end()) 
    {
        cout << "\nThe population of " << target << " is " << x->second << endl;
    } 
    else 
    {
        cout <<"\n" << target << " not found in the map." << endl;
    }

    return 0;
}

