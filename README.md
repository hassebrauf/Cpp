# Student Management System (C++)

Console-based Student Management System built in C++ to manage student personal records and academic progress (up to 100 students).

## Features

1. **Student Registration** – Allows adding a new student record with validation (duplicate ID check, positive age, gender `M`/`F`, attendance `0–100`, CGPA `0–4`, semester `1–8`).
2. **View All Students** – Displays all registered students with their personal details and academic progress.
3. **View Particular Student** – Searches for a student by unique ID and prints their details.
4. **Update Student Record** – Edits personal information (Name, ID, Age, CNIC, Gender) with validation and duplicate ID checks.
5. **Update Student Progress** – Updates academic details (Attendance, CGPA, Semester) within valid ranges.
6. **Delete Student** – Finds a student by ID, confirms (`Y/N`), and removes the record.

## How to Run

```bash
g++ Project/StudentManagementSystem.cpp -o sms
./sms
