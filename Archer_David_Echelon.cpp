/*************************************************
* Program Name: Echelon-9 Personnel Manager      *
* Author: David Archer                           *
* Date: 12/25/2025                                *
* Version: 1.0                                    *
* Description:                                    *
*   Menu-driven personnel management system for   *
*   U.S. Space Force Outpost Echelon-9. Handles   *
*   adding, deleting, locating, printing, and     *
*   modifying officer records stored in a txt     *
*   database.*/

#include "officer.h"

int main() {
    vector<Officer> list;
    loadFromFile(list);

    int choice;

    do {
        cout << "\n=== ECHELON-9 SPACE FORCE MENU ===\n";
        cout << "1. Enter a New Officer\n";
        cout << "2. Delete an Officer\n";
        cout << "3. Print Officer Database\n";
        cout << "4. Find Officer by ID\n";
        cout << "5. Change Rank of Officer\n";
        cout << "6. Quit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1: addOfficer(list); break;
            case 2: deleteOfficer(list); break;
            case 3: printDatabase(list); break;
            case 4: findOfficer(list); break;
            case 5: changeRank(list); break;
            case 6: cout << "Exiting program...\n"; break;
            default: cout << "Invalid choice.\n";
        }

    } while(choice != 6);

    return 0;
}

