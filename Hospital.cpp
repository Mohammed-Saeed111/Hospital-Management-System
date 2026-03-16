#include "Hospital.h"
#include <iostream>
#include <fstream>
using namespace std;

void Hospital::addPatient() {
    Patient p;
    p.setPatientInfo();
    patients.push_back(p);
    cout << "Patient added successfully!\n";
}

void Hospital::listPatients() {
    if (patients.empty()) {
        cout << "No patients found!\n";
        return;
    }
    for (auto& p : patients) {
        p.displayPatient();
        cout << "-------------------\n";
    }
}

void Hospital::searchPatient() {
    if (patients.empty()) { cout << "No patients found!\n"; return; }
    int id; string name;
    cout << "Search by (1) ID or (2) Name? "; int option; cin >> option;
    cin.ignore();
    bool found = false;
    if (option == 1) {
        cout << "Enter patient ID: "; cin >> id;
        for (auto& p : patients) {
            if (p.getID() == id) { p.displayPatient(); found = true; break; }
        }
    }
    else if (option == 2) {
        cout << "Enter patient Name: "; getline(cin, name);
        for (auto& p : patients) {
            if (p.getName() == name) { p.displayPatient(); found = true; }
        }
    }
    if (!found) cout << "Patient not found!\n";
}

void Hospital::deletePatient() {
    if (patients.empty()) { cout << "No patients found!\n"; return; }
    int id;
    cout << "Enter patient ID to delete: "; cin >> id;
    for (int i = 0; i < patients.size(); i++) {
        if (patients[i].getID() == id) {
            cout << "Deleting the following patient:\n";
            patients[i].displayPatient();
            patients.erase(patients.begin() + i);
            cout << "Patient deleted successfully!\n";
            return;
        }
    }
    cout << "Patient not found!\n";
}

void Hospital::loadPatientsFromFile() {  }
void Hospital::savePatientsToFile() {  }