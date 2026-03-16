#ifndef HOSPITAL_H
#define HOSPITAL_H

#include "Patient.h"
#include <vector>
using namespace std;

class Hospital {
private:
    vector<Patient> patients;

public:
    void addPatient();
    void listPatients();
    void searchPatient();
    void deletePatient();
    void loadPatientsFromFile();
    void savePatientsToFile();
};

#endif