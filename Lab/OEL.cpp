#include <iostream>
#include <string>
using namespace std;
struct Patient{
    int patientID;
    string name;
    int age;
    string medicalCondition;
};
Patient patients[100];
int count = 0;
// Register Patient
void RegisterPatient(){
    if(count >= 100){
        cout <<"Patient records are full"<<endl;
        return;
    }
    cout <<"\nEnter patient ID: ";
    cin >>patients[count].patientID;
    cout <<"ENter patient name: ";
    cin.ignore();
    getline(cin, patients[count].name);
    cout <<"Enter age: ";
    cin >>patients[count].age;
    cout <<"Enter medical condition: ";
    cin.ignore();
    getline(cin, patients[count].medicalCondition);
    count++;
    cout <<"Patient's record registered successfully"<<endl;
}
// Update Patient Details
void UpdatePatientDetails() {
    int id;
    bool found=false;
    cout <<"\nEnter patient ID to update: ";
    cin >>id;
    for(int i = 0; i < count; i++){
        if(patients[i].patientID == id){
            found=true;
            cout <<"\nEnter new name: ";
            cin.ignore();
            getline(cin, patients[i].name);
            cout <<"Enter new age: ";
            cin >>patients[i].age;
            cout <<"Enter new medical condition: ";
            cin.ignore();
            getline(cin, patients[i].medicalCondition);
            cout <<"\nPatient's record updated successfully!"<<endl;
            break;
        }
    }
    if(!found){
        cout <<"\nPatient record not found"<<endl;
    }
}
// Delete Patient
void DeletePatient() {
    int id;
    bool found=false;
    cout <<"\nEnter patient ID to delete: ";
    cin >>id;
    for(int i = 0; i < count; i++){
        if(patients[i].patientID == id){
            found = true;
            for(int j = i; j < count - 1; j++){
                patients[j] = patients[j + 1];
            }
            count--;
            cout <<"\nPatient record deleted successfully"<<endl;
            break;
        }
    }
    if(!found){
        cout <<"\nPatient not found"<<endl;
    }
}
// View Patient
void ViewPatient(){
    int id;
    bool found = false;
    cout <<"\nEnter patient ID to view: ";
    cin >>id;
    for(int i = 0; i < count; i++){
        if(patients[i].patientID == id){
            found = true;
            cout <<"********Patient Details********"<<endl;
            cout <<"Patient ID: "<<patients[i].patientID<<endl;
            cout <<"Name:"<<patients[i].name<<endl;
            cout <<"Age: "<<patients[i].age<<endl;
            cout <<"Medical Condition: "<<patients[i].medicalCondition<<endl;
            break;
        }
    }
    if(!found){
        cout<<"\nPatient not found"<<endl;
    }
}
// Main Function
int main() {
    int choice;
    do {
        cout << "\n******** Patient Management System ********"<<endl;
        cout <<"1. Register Patient"<<endl;
        cout <<"2. Update Patient Details"<<endl;
        cout <<"3. Delete Patient"<<endl;
        cout <<"4. View Patient"<<endl;
        cout <<"5. Exit"<<endl;
        cout <<"\nEnter your choice: ";
        cin >>choice;
        switch(choice){
            case 1:
                RegisterPatient();
                break;
            case 2:
                UpdatePatientDetails();
                break;
            case 3:
                DeletePatient();
                break;
            case 4:
                ViewPatient();
                break;
            case 5:
                cout <<"\nTHank you"<<endl;
                break;
            default:
                cout <<"\nInvalid choice"<<endl;
        }
    }while(choice != 5);
    return 0;
}
