#include <iostream>
#include "Hospital.h"
using namespace std;

int main() {
    Hospital hosp;
    int choice;

    do {
        cout << "\n===== Hospital Management System =====\n";
        cout << "1. Add Patient\n";
        cout << "2. List Patients\n";
        cout << "3. Search Patient\n";
        cout << "4. Delete Patient\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: "; cin >> choice;
        cin.ignore();

        switch (choice) {
        case 1: hosp.addPatient(); break;
        case 2: hosp.listPatients(); break;
        case 3: hosp.searchPatient(); break;
        case 4: hosp.deletePatient(); break;
        case 5: cout << "Exiting...\n"; break;
        default: cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}