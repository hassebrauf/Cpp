#include<iostream>
using namespace std;
struct Patient{
    int patientID;
    string name;
    int age;
    string medicalCondition;
};
Patient patients[100];
int count = 0;
// Registered patient
void registeredPatient(){
    if(count >= 100){
        cout <<"Patient record is full"<<endl;
        return;
    }
    cout <<"Enter patient ID: ";
    cin >>patients[count].patientID;
    cout <<"Enter patient name: ";
    cin.ignore();
    getline(cin, patients[count].name);
    cout <<"Enter patient age: ";
    cin >>patients[count].age;
    cout <<"Enter patient's medical condition: ";
    cin.ignore();
    getline(cin, patients[count].medicalCondition);
    count++;
    cout <<"Patoent record entered"<<endl;
} 
// Update
void updatePatient(){
    bool found = false;
    int id;
    cout <<"Enter patient id: ";
    cin >>id;
    for(int i = 0; i < count; i++){
        if(patients[i].patientID == id){
            found = true;
            cout <<"Enter new name: ";
            cin.ignore();
            getline(cin, patients[i].name);
            cout <<"Enter new age: ";
            cin >>patients[i].age;
            cout <<"Enter new medical condition: ";
            cin.ignore();   
            getline(cin, patients[i].medicalCondition);
            cout <<"Patient record updated"<<endl;
        }
    }
    if(!found){
        cout <<"Patient not found"<<endl;
    }
}
// delete
void deleteRecord(){
    int id;
    bool found = false;
    cout <<"Enter patient id: ";
    cin >>id;
    for(int i = 0; i < count; i++){
        if(patients[i].patientID == id){
            found = true;
            for(int j = i; j < count - 1; j++){
                patients[j] = patients[j + 1];
            }
            count--;
            cout <<"Patoent record delete"<<endl;
        }
    }
    if(!found){
        cout <<"Patient not found"<<endl;
    }
}
void viewPatient(){
    int id;
    bool found = false;
    cout <<"Enter patient id: ";
    cin >>id;
    for(int i = 0; i < count; i++){
        if(patients[i].patientID == id){
            found = true;
            cout <<"Patient ID: " << patients[i].patientID << endl;
            cout <<"Name: " << patients[i].name << endl;
            cout <<"Age: " << patients[i].age << endl;
            cout <<"Medical Condition: " << patients[i].medicalCondition << endl;
        }
    }
    if(!found){
        cout <<"Patient not found"<<endl;
    }
}
int main()
{
    int choice;
    cout <<"1. Register Patient"<<endl;
    cout <<"2. Update Patient"<<endl;
    cout <<"3. Delete Patient"<<endl;
    cout <<"4. View Patient"<<endl;
    cout <<"Enter your choice: ";
    cin >>choice;
    switch(choice){
        case 1:
            registeredPatient();
            break;
        case 2:
            updatePatient();
            break;
        case 3:
            deleteRecord();
            break;
        case 4:
            viewPatient();
            break;
        default:
            cout <<"Invalid choice"<<endl;
    }
    return 0;
}
