#include "Patient.h"
#include <iostream>
#include <fstream>
using namespace std;

Patient::Patient() {
    patientID = 0;
    age = 0;
    sex = 'M';
    specialistRoom = 0;
    totalCharge = 0;
    totalDeposited = 0;
    serviceType = "OPD";
}

Patient::Patient(int id, string n, string addr, int a, char s, string dis, int room, string serv) {
    patientID = id;
    name = n;
    address = addr;
    age = a;
    sex = s;
    disease = dis;
    specialistRoom = room;
    serviceType = serv;
    totalCharge = 0;
    totalDeposited = 0;
}

int Patient::getID() { return patientID; }
string Patient::getName() { return name; }
string Patient::getServiceType() { return serviceType; }

void Patient::setPatientInfo() {
    cout << "Enter patient ID: "; cin >> patientID;
    cin.ignore();
    cout << "Enter name: "; getline(cin, name);
    cout << "Enter address: "; getline(cin, address);
    cout << "Enter age: "; cin >> age;
    cout << "Enter sex (M/F): "; cin >> sex;
    cin.ignore();
    cout << "Enter disease description: "; getline(cin, disease);
    cout << "Enter specialist room number: "; cin >> specialistRoom;
    cin.ignore();
    cout << "Enter service type (OPD/Emergency): "; getline(cin, serviceType);
}

void Patient::displayPatient() {
    cout << "\nPatient ID: " << patientID << endl;
    cout << "Name: " << name << endl;
    cout << "Address: " << address << endl;
    cout << "Age: " << age << endl;
    cout << "Sex: " << sex << endl;
    cout << "Disease: " << disease << endl;
    cout << "Specialist Room: " << specialistRoom << endl;
    cout << "Service Type: " << serviceType << endl;
    cout << "Total Charge: " << totalCharge << endl;
    cout << "Total Deposited: " << totalDeposited << endl;
}