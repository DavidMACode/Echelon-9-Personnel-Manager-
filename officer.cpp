//
// Created by David Archer on 12/1/25.
//

#include "officer.h"

#include "officer.h"

void loadFromFile(vector<Officer>& list) {
    list.clear();
    ifstream file("SpaceForce.txt");

    if (!file.is_open()) {
        cerr << "Error: Unable to open SpaceForce.txt\n";
        return;
    }

    string header;
    getline(file, header); // ignore "Echelon-9"

    Officer temp;
    while (file >> temp.idNum >> temp.rank >> temp.firstName >> temp.lastName) {
        list.push_back(temp);
    }

    file.close();
}

void saveToFile(const vector<Officer>& list) {
    ofstream file("SpaceForce.txt");

    if (!file.is_open()) {
        cerr << "Error: Unable to open SpaceForce.txt\n";
        return;
    }

    file << "Echelon-9\n";
    for (const Officer& o : list) {
        file << o.idNum << " " << o.rank << " " << o.firstName << " " << o.lastName << "\n";
    }

    file.close();
}

void printDatabase(const vector<Officer>& list) {
    cout << "\n*** SPACE FORCE – ECHELON-9 DATABASE ***\n";
    for (const Officer& o : list) {
        cout << o.idNum << "  " << o.rank << " "
             << o.firstName << " " << o.lastName << endl;
    }
    cout << endl;
}

void addOfficer(vector<Officer>& list) {
    Officer o;
    cout << "Enter ID Number: ";
    cin >> o.idNum;
    cout << "Enter Rank: ";
    cin >> o.rank;
    cout << "Enter First Name: ";
    cin >> o.firstName;
    cout << "Enter Last Name: ";
    cin >> o.lastName;

    list.push_back(o);
    saveToFile(list);

    cout << "Officer added successfully.\n";
}

void deleteOfficer(vector<Officer>& list) {
    int id;
    cout << "Enter ID of officer to delete: ";
    cin >> id;

    bool found = false;
    for (size_t i = 0; i < list.size(); i++) {
        if (list[i].idNum == id) {
            list.erase(list.begin() + i);
            saveToFile(list);
            cout << "Officer deleted.\n";
            found = true;
            break;
        }
    }

    if (!found)
        cout << "Officer not found.\n";
}

void findOfficer(const vector<Officer>& list) {
    int id;
    cout << "Enter ID to search: ";
    cin >> id;

    for (const Officer& o : list) {
        if (o.idNum == id) {
            cout << "\nOfficer Found:\n";
            cout << o.idNum << " " << o.rank << " "
                 << o.firstName << " " << o.lastName << endl;
            return;
        }
    }
    cout << "Officer not found.\n";
}

void changeRank(vector<Officer>& list) {
    int id;
    cout << "Enter ID to modify rank: ";
    cin >> id;

    for (Officer& o : list) {
        if (o.idNum == id) {
            cout << "Current Rank: " << o.rank << endl;
            cout << "Enter New Rank: ";
            cin >> o.rank;

            saveToFile(list);
            cout << "Rank updated successfully.\n";
            return;
        }
    }

    cout << "Officer not found.\n";
}
