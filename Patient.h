#ifndef PATIENT_H
#define PATIENT_H

#include <string>
using namespace std;

class Patient {
private:
    int patientID;
    string name;
    string address;
    int age;
    char sex;
    string disease;
    int specialistRoom;
    string serviceType; 
    float totalCharge;
    float totalDeposited;

public:
    Patient();
    Patient(int id, string n, string addr, int a, char s, string dis, int room, string serv);

    int getID();
    string getName();
    string getServiceType();

    void setPatientInfo();

    void displayPatient();
    void saveToFile();
    void loadFromFile();
};

#endif