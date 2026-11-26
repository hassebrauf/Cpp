#include <iostream>
#include <string>
using namespace std;

int main()
{
    int id[50], sem[50], marks[50];
    float attendance[50];
    string name[50], dept[50];
    int count = 0, choice, search, found;

    do
    {
        cout <<endl<<"***** STUDENT MANAGEMENT SYSTEM *****"<<endl;
        cout <<"1. Create"<<endl;
        cout <<"2. Read"<<endl;
        cout <<"3. Update"<<endl;
        cout <<"4. Delete"<<endl;
        cout <<"5. Exit"<<endl;
        cout <<"Enter Choice: ";
        cin >>choice;

        if (choice == 1)
        {
            if (count < 50)
            {
                cout <<"Enter ID: ";
                cin >>search;

                found = 0;
                for (int i = 0; i < count; i++)
                {
                    if (id[i] == search)
                        found = 1;
                }

                if (found == 1)
                {
                    cout <<"ID already exists!"<<endl;
                }
                else
                {
                    id[count] = search;
                    cin.ignore();
                    cout <<"Enter Name: ";
                    getline(cin, name[count]);
                    cout <<"Enter Department: ";
                    cin >>dept[count];
                    cout <<"Enter Semester: ";
                    cin >>sem[count];
                    cout <<"Enter Marks: ";
                    cin >>marks[count];
                    cout <<"Enter Attendance: ";
                    cin >>attendance[count];
                    count++;
                    cout <<"Student Added!"<<endl;
                }
            }
            else
                cout <<"Record Full!"<<endl;
        }
        else if (choice == 2)
        {
            if (count == 0)
                cout <<"No Record Found!"<<endl;
            else
            {
                for (int i = 0; i < count; i++)
                {
                    cout <<endl<<"ID: "<<id[i]<<endl;
                    cout <<"Name: "<<name[i]<<endl;
                    cout <<"Department: "<<dept[i]<<endl;
                    cout <<"Semester: "<<sem[i]<<endl;
                    cout <<"Marks: "<<marks[i]<<endl;
                    cout <<"Attendance: "<<attendance[i]<<endl;
                }
            }
        }
        else if (choice == 3)
        {
            cout <<"Enter ID to Update: ";
            cin >>search;
            found = 0;
            for (int i = 0; i < count; i++)
            {
                if (id[i] == search)
                {
                    found = 1;
                    cin.ignore();
                    cout <<"Enter New Name: ";
                    getline(cin, name[i]);
                    cout <<"Enter New Department: ";
                    cin >>dept[i];
                    cout <<"Enter New Semester: ";
                    cin >>sem[i];
                    cout <<"Enter New Marks: ";
                    cin >>marks[i];
                    cout <<"Enter New Attendance: ";
                    cin >>attendance[i];
                    cout <<"Record Updated!"<<endl;
                    break;
                }
            }
            if (found == 0)
                cout <<"Student Not Found!"<<endl;
        }
        else if (choice == 4)
        {
            cout <<"Enter ID to Delete: ";
            cin >>search;
            found = 0;
            for (int i = 0; i < count; i++)
            {
                if (id[i] == search)
                {
                    found = 1;
                    for (int j = i; j < count - 1; j++)
                    {
                        id[j] = id[j + 1];
                        name[j] = name[j + 1];
                        dept[j] = dept[j + 1];
                        sem[j] = sem[j + 1];
                        marks[j] = marks[j + 1];
                        attendance[j] = attendance[j + 1];
                    }
                    count--;
                    cout <<"Student Deleted!"<<endl;
                    break;
                }
            }
            if (found == 0)
                cout <<"Student Not Found!"<<endl;
        }
        else if (choice == 5)
            cout <<"Program Ended!"<<endl;
        else
            cout <<"Invalid Choice!"<<endl;

    } while (choice != 5);

    return 0;
}