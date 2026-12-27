#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <sstream>
#include <climits>
#include <cstdlib>
#include <iomanip>
#include "LinkedList.h"
using namespace std;

struct Character {
    string name;
    int power;
};

int main(int argc, char* argv[]) {
    
    Character character[] = {
        "Bulma", 3,
        "Krillin", 100,
        "Gohan", 500,
        "Piccolo", 1500,
        "Vegeta", 5000,
        "Goku", 15000,
    };

    string incomingText;
    ifstream readFile(argv[1]);
    getline (readFile, incomingText);
    readFile.close();


    stringstream ss(incomingText);
    string word;
    vector<string> strings;
    while (ss >> word) {
        if (word == "404") {
            break;
        }
        strings.push_back(word);
    }
    if (strings.empty()) strings.push_back("0");


    LinkedList list;
    for (int i = 0; i < strings.size(); i++) {
        list.add(stoi(strings[i]));
    }
    
    double avg = list.findAvg();
    if (avg == (int)avg) {
        cout << "Average: " << (int)avg << endl;
    } else {
        cout << "Average: " << fixed << setprecision(2) << avg << endl;
    }
    cout << "Max: " << list.findMax() << endl;
    cout << "Min: " << list.findMin() << endl;

    double closest = INT_MAX;
    string charName = "";
    double currentDifference = 0;
    int charSize = sizeof(character) / sizeof(character[0]);
    for (int i = 0; i < charSize; i++) {
        currentDifference = abs(list.findMax()-character[i].power);
        if (currentDifference < closest) {
            closest = currentDifference;
            charName = character[i].name;
        }
    }
    cout << "DBZ Character with closest power level to max: " << charName << endl;

    int range = list.findMax() - list.findMin();
    cout << "Range : " << range << endl;

}