# 🏥 Hospital Management System (C++)

A console-based **Hospital Management System** developed using **C++ and Object-Oriented Programming (OOP)**.  
The system allows hospital staff to manage patient records efficiently through a simple menu-driven interface.

This project was developed as part of a **university programming project** to demonstrate the use of **data structures, OOP concepts, and file handling in C++**.

---

# 📌 Project Overview

The Hospital Management System is designed to simplify hospital record management.  
It allows users to add, search, edit, list, and delete patient records.

The system operates through a **console interface** and stores patient information including personal details, medical data, and financial information.

---

# ✨ Features

The system provides the following functionalities:

### 1️⃣ Add New Patient Record
- Register a new patient
- Choose service type:
  - OPD (Out Patient Department)
  - Emergency
- Store patient information:
  - Name
  - Address
  - Age
  - Gender
  - Disease description
  - Specialist room number

### 2️⃣ Search / Edit Patient Record
Search for patient records using:
- Patient ID
- Patient full name

The system displays:
- Patient details
- Financial information

Users can update incorrect information.

### 3️⃣ List Patient Records
Patient records can be listed by:

- Alphabetical order
- Emergency patients
- OPD patients
- Patients registered on a specific date

### 4️⃣ Delete Patient Record
Allows users to delete a patient record using the **patient ID**.

---

# 🧠 Technologies Used

- **C++**
- **Object-Oriented Programming (OOP)**
- **STL (Standard Template Library)**
- **Vectors**
- **File Handling**
- **Console-based interface**

---

# 📂 Project Structure


Hospital-Management-System
│
├── main.cpp
├── Hospital.cpp
├── Hospital.h
├── Patient.cpp
├── Patient.h
└── README.md


---

# ⚙️ Requirements

To run this project you need:

- C++ Compiler (GCC / MSVC / Clang)
- C++17 or later
- Windows / Linux / MacOS

Example tools:
- Visual Studio
- CodeBlocks
- VS Code

---

# 🚀 How to Compile and Run

### Compile

Using **g++**

```bash
g++ main.cpp Hospital.cpp Patient.cpp -o HospitalSystem
Run

Windows:

HospitalSystem.exe

Linux / Mac:

./HospitalSystem
📋 Example Menu
===== Hospital Management System =====

1. Add Patient
2. List Patients
3. Search Patient
4. Delete Patient
5. Exit

Enter your choice:
🧪 Testing

The system was tested with multiple scenarios including:

Adding multiple patient records

Searching by name and ID

Editing patient data

Deleting patient records

Handling invalid inputs

⚠️ Limitations

Console-based interface (no GUI)

No authentication system

Limited database functionality

Future improvements may include:

Graphical user interface (GUI)

Database integration

Multi-user support

📖 Learning Objectives

This project demonstrates:

Object-Oriented Programming in C++

Data management using vectors

File handling

Modular program design

Basic system architecture design

👨‍💻 Author

Mohammed Saeed Abdel Haleem

GitHub:
https://github.com/Mohammed-Saeed111

📜 License

This project is developed for educational purposes as part of a university assignment.


---

✅ بعد ذلك:

1. افتح المشروع  
2. أنشئ ملف اسمه:


README.md


3. الصق الكود السابق  
4. ثم نفذ:

```bash
git add README.md
git commit -m "add professional README"
git push
