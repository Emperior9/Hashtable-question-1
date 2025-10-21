#include <iostream>
#include <unordered_map>
#include <string>
#include <vector>
using namespace std;
int main()
{
   string line;
   cout << "Write a sentance: " << endl;
   cin >> line;
   cout<< "/n" << endl;
   
   string words[10]={ "Think", "Of", "Thoughts", "That", "Think", "of" "Thoughts"}
   
   unordered_map<string, int> count;
   

