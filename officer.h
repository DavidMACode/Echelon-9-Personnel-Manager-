#ifndef OFFICER_H
#define OFFICER_H

#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

struct Officer {
    int idNum;
    string rank;
    string firstName;
    string lastName;
};

// Function Prototypes
void loadFromFile(vector<Officer>& list);
void saveToFile(const vector<Officer>& list);
void printDatabase(const vector<Officer>& list);
void addOfficer(vector<Officer>& list);
void deleteOfficer(vector<Officer>& list);
void findOfficer(const vector<Officer>& list);
void changeRank(vector<Officer>& list);

#endif
