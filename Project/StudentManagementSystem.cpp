#include<iostream>
#include<string>
#include<cctype>
using namespace std;
struct StudentRecord{
    string name;
    int id;
    int age;
    string cnic;
    char gender;
};
struct StudentProgress{
    int attandence;
    int semester;
    float cgpa;
};
StudentRecord students[100];
StudentProgress StudentProgres[100];
int count = 0;
void registerStudent();
void viewAllStudent();
void viewParticularStudent();
void updateStudentRecord();
void updateStudentProgress();
void deleteStudent();
int main()
{
    int choice;
    do{
        cout <<"****************************************"<<endl;
        cout <<"*      Student Management System       *"<<endl;
        cout <<"****************************************"<<endl;
        cout <<"* 1. Register Student                  *"<<endl;
        cout <<"* 2. View Student                      *"<<endl;
        cout <<"* 3. Update Student                    *"<<endl;
        cout <<"* 4. Delete Student                    *"<<endl;
        cout <<"* 5. Exit                              *"<<endl;
        cout <<"****************************************"<<endl;
        cout <<"Enter your choice: ";
        cin >>choice;
        switch(choice)
        {
            case 1:
                registerStudent();
                break;
            case 2:
            {
                int choiceForView;
                do{
                    cout <<"What do you want to view?"<<endl;
                    cout <<"     1. All Students record"<<endl;
                    cout <<"     2. Particular student record by ID"<<endl;
                    cout <<"     3. Exit"<<endl;
                    cout <<"Enter your choice: ";
                    cin >>choiceForView;
                    switch(choiceForView)
                    {
                        case 1:
                            viewAllStudent();
                            break;
                        case 2:
                            viewParticularStudent();
                            break;
                        case 3:
                            cout <<"Thank you"<<endl;
                            break;
                        default:
                            cout <<"Invalid choice"<<endl;
                    }
                }while(choiceForView != 3);
                break;
            }
            case 3:
            {
                int choiceForUpdate;
                do{
                    cout <<"What do you want to update?"<<endl;
                    cout <<"     1. Student Record"<<endl;
                    cout <<"     2. Student progress"<<endl;
                    cout <<"     3. Exit"<<endl;
                    cout <<"Enter your choice: ";
                    cin >>choiceForUpdate;
                    switch(choiceForUpdate)
                    {
                        case 1:
                            updateStudentRecord();
                            break;
                        case 2:
                            updateStudentProgress();
                            break;
                        case 3:
                            cout <<"Thank you"<<endl;
                            break;
                        default:
                            cout <<"Invalid choice"<<endl;
                    }
                }while(choiceForUpdate != 3);
                break;
            }
            case 4:
                deleteStudent();
                break;
            case 5:
                cout <<"Thank you"<<endl;
                break;
            default:
                cout <<"Invalid choice. Please enter valid choice. Thank you!"<<endl;
        }
    }while(choice != 5);
    return 0;
}
// Register Student
void registerStudent()
{
    if(count >= 100){
        cout <<"Student record is full"<<endl;
        return;
    }
    cout <<"Enter student name: ";
    cin.ignore();
    getline(cin, students[count].name);
    bool duplicate;
    do{
        duplicate = false;
        cout <<"Enter student id: ";
        cin >>students[count].id;
        for(int i = 0; i < count; i++){
            if(students[i].id == students[count].id){
                duplicate = true;
                cout <<"This ID already exists. Enter another ID."<<endl;
                break;
            }
        }
    }while(duplicate);
    do{
        cout <<"Enter student age: ";
        cin >>students[count].age;
        if(students[count].age <= 0){
            cout <<"Age must be greater than 0"<<endl;
        }
    }while(students[count].age <= 0);
    cout <<"Enter student cnic(without '-'): ";
    cin.ignore();
    getline(cin, students[count].cnic);
    do{
        cout <<"Enter student gender(M or F): ";
        cin >>students[count].gender;
        students[count].gender = toupper(students[count].gender);
        if(students[count].gender != 'M' && students[count].gender != 'F'){
            cout <<"Invalid gender. Enter M or F"<<endl;
        }
    }while(students[count].gender != 'M' && students[count].gender != 'F');
    do{
        cout <<"Enter student attendance: ";
        cin >>StudentProgres[count].attandence;
        if(StudentProgres[count].attandence < 0 || StudentProgres[count].attandence > 100){
            cout <<"Attendance must be between 0 and 100"<<endl;
        }
    }while(StudentProgres[count].attandence < 0 || StudentProgres[count].attandence > 100);
    do{
        cout <<"Enter student cgpa: ";
        cin >>StudentProgres[count].cgpa;
        if(StudentProgres[count].cgpa < 0 ||
           StudentProgres[count].cgpa > 4){
            cout <<"CGPA must be between 0 and 4"<<endl;
        }
    }while(StudentProgres[count].cgpa < 0 || StudentProgres[count].cgpa > 4);
    do{
        cout <<"Enter student semester: ";
        cin >>StudentProgres[count].semester;
        if(StudentProgres[count].semester < 1 ||
           StudentProgres[count].semester > 8){
            cout <<"Semester must be between 1 and 8"<<endl;
        }
    }while(StudentProgres[count].semester < 1 || StudentProgres[count].semester > 8);
    count++;
    cout <<"Student record registered successfully"<<endl;
}
// View all students
void viewAllStudent()
{
    if(count == 0){
        cout <<"No student entered yet"<<endl;
    }
    else
    {
        for(int i = 0; i < count; i++){
            cout <<"Student "<<i + 1<<endl;
            cout <<"Name: "<<students[i].name<<endl;
            cout <<"ID: "<<students[i].id<<endl;
            cout <<"Age: "<<students[i].age<<endl;
            cout <<"CNIC: "<<students[i].cnic<<endl;
            cout <<"Gender: "<<students[i].gender<<endl;
            cout <<"Attendance: "<<StudentProgres[i].attandence<<endl;
            cout <<"CGPA: "<<StudentProgres[i].cgpa<<endl;
            cout <<"Semester: "<<StudentProgres[i].semester<<endl;
            cout <<"--------------------------------"<<endl;
        }
    }
}
// View particular student
void viewParticularStudent()
{
    int id;
    bool isFound = false;
    cout <<"Enter student id: ";
    cin >>id;
    for(int i = 0; i < count; i++){
        if(students[i].id == id){
            isFound = true;
            cout <<"Student detail"<<endl;
            cout <<"Student name: "<<students[i].name<<endl;
            cout <<"Student ID: "<<students[i].id<<endl;
            cout <<"Student age: "<<students[i].age<<endl;
            cout <<"Student cnic: "<<students[i].cnic<<endl;
            cout <<"Student gender: "<<students[i].gender<<endl;
            cout <<"Student attendance: "<<StudentProgres[i].attandence<<endl;
            cout <<"Student semester: "<<StudentProgres[i].semester<<endl;
            cout <<"Student cgpa: "<<StudentProgres[i].cgpa<<endl;
            break;
        }
    }
    if(!isFound){
        cout <<"Student id is not found"<<endl;
    }
}
// Update student record
void updateStudentRecord()
{
    int id;
    bool isFound = false;
    cout <<"Enter student id: ";
    cin >>id;
    for(int i = 0; i < count; i++){
        if(students[i].id == id){
            isFound = true;
            cout <<"Enter new name: ";
            cin.ignore();
            getline(cin, students[i].name);
            int newID;
            bool duplicate;
            do{
                duplicate = false;
                cout <<"Enter new id: ";
                cin >>newID;
                for(int j = 0; j < count; j++){
                    if(j != i && students[j].id == newID){
                        duplicate = true;
                        cout <<"This ID already exists. Enter another ID."<<endl;
                        break;
                    }
                }
            }while(duplicate);
            students[i].id = newID;
            do{
                cout <<"Enter new age: ";
                cin >>students[i].age;
                if(students[i].age <= 0){
                    cout <<"Age must be greater than 0"<<endl;
                }
            }while(students[i].age <= 0);
            cout <<"Enter new cnic(without '-'): ";
            cin.ignore();
            getline(cin, students[i].cnic);
            do{
                cout <<"Enter new gender(M or F): ";
                cin >>students[i].gender;
                students[i].gender = toupper(students[i].gender);
                if(students[i].gender != 'M' && students[i].gender != 'F'){
                    cout <<"Invalid gender. Enter M or F"<<endl;
                }
            }while(students[i].gender != 'M' && students[i].gender != 'F');
            cout <<"Student record updated successfully"<<endl;
            break;
        }
    }
    if(!isFound){
        cout <<"Student id is not found"<<endl;
    }
}
// Update student progress
void updateStudentProgress()
{
    int id;
    bool isFound = false;
    cout <<"Enter student id: ";
    cin >>id;
    for(int i = 0; i < count; i++){
        if(students[i].id == id){
            isFound = true;
            do{
                cout <<"Enter new attendance: ";
                cin >>StudentProgres[i].attandence;
                if(StudentProgres[i].attandence < 0 || StudentProgres[i].attandence > 100){
                    cout <<"Attendance must be between 0 and 100"<<endl;
                }
            }while(StudentProgres[i].attandence < 0 || StudentProgres[i].attandence > 100);
            do{
                cout <<"Enter new cgpa: ";
                cin >>StudentProgres[i].cgpa;
                if(StudentProgres[i].cgpa < 0 ||
                   StudentProgres[i].cgpa > 4){
                    cout <<"CGPA must be between 0 and 4"<<endl;
                }
            }while(StudentProgres[i].cgpa < 0 || StudentProgres[i].cgpa > 4);
            do{
                cout <<"Enter new semester: ";
                cin >>StudentProgres[i].semester;
                if(StudentProgres[i].semester < 1 || StudentProgres[i].semester > 8){
                    cout <<"Semester must be between 1 and 8"<<endl;
                }
            }while(StudentProgres[i].semester < 1 || StudentProgres[i].semester > 8);
            cout <<"Student progress updated successfully"<<endl;
            break;
        }
    }
    if(!isFound){
        cout <<"Student id is not found"<<endl;
    }
}
// Delete student
void deleteStudent()
{
    int id;
    char confirm;
    bool isFound = false;
    cout <<"Enter student id: ";
    cin >>id;
    for(int i = 0; i < count; i++){
        if(students[i].id == id){
            isFound = true;
            cout <<"Student name: "<<students[i].name<<endl;
            cout <<"Student ID: "<<students[i].id<<endl;
            cout <<"Are you sure you want to delete this record? (Y/N): ";
            cin >>confirm;
            confirm = toupper(confirm);
            if(confirm == 'Y'){
                for(int j = i; j < count - 1; j++){
                    students[j] = students[j + 1];
                    StudentProgres[j] = StudentProgres[j + 1];
                }
                count--;
                cout <<"Student record deleted successfully"<<endl;
            }
            else{
                cout <<"Deletion cancelled"<<endl;
            }
            break;
        }
    }
    if(!isFound){
        cout <<"Student id is not found"<<endl;
    }
}