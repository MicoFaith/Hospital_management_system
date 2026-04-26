#include <iostream>
using namespace std;

struct Patient {
    int id;
    string name;
    int age;
    string disease;
    Patient* next;
};

void registerPatient(Patient*& head, int id, string name, int age, string disease) {
    Patient* newPatient = new Patient;
    newPatient->id = id;
    newPatient->name = name;
    newPatient->age = age;
    newPatient->disease = disease;
    newPatient->next = NULL;

    if (head == NULL) {
        head = newPatient;
    } else {
        Patient* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newPatient;
    }
}

void displayPatients(Patient* head) {
    if (head == NULL) {
        cout << "No patients registered.\n";
        return;
    }

    Patient* temp = head;
    while (temp != NULL) {
        cout << "ID: " << temp->id << endl;
        cout << "Name: " << temp->name << endl;
        cout << "Age: " << temp->age << endl;
        cout << "Disease: " << temp->disease << endl;
        cout << "----------------------\n";
        temp = temp->next;
    }
}

void searchPatient(Patient* head, int id) {
    Patient* temp = head;

    while (temp != NULL) {
        if (temp->id == id) {
            cout << "Patient Found!\n";
            cout << temp->name << " - " << temp->disease << endl;
            return;
        }
        temp = temp->next;
    }

    cout << "Patient not found.\n";
}

void dischargePatient(Patient*& head, int id) {
    Patient* temp = head;
    Patient* prev = NULL;

    while (temp != NULL && temp->id != id) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        cout << "Patient not found.\n";
        return;
    }

    if (prev == NULL) {
        head = temp->next;
    } else {
        prev->next = temp->next;
    }

    delete temp;
    cout << "Patient discharged successfully.\n";
}

void registerPatient(Patient*& head, int id, string name, int age, string disease);
void displayPatients(Patient* head);
void searchPatient(Patient* head, int id);
void dischargePatient(Patient*& head, int id);

int main() {
    Patient* head = NULL;
    int choice;

    do {
        cout << "\n--- Hospital Management System ---\n";
        cout << "1. Register Patient\n";
        cout << "2. Display Patients\n";
        cout << "3. Search Patient\n";
        cout << "4. Discharge Patient\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            int id, age;
            string name, disease;
            cout << "Enter ID: ";
            cin >> id;
            cout << "Enter Name: ";
            cin >> name;
            cout << "Enter Age: ";
            cin >> age;
            cout << "Enter Disease: ";
            cin >> disease;

            registerPatient(head, id, name, age, disease);
        }
        else if (choice == 2) {
            displayPatients(head);
        }
        else if (choice == 3) {
            int id;
            cout << "Enter ID to search: ";
            cin >> id;
            searchPatient(head, id);
        }
        else if (choice == 4) {
            int id;
            cout << "Enter ID to discharge: ";
            cin >> id;
            dischargePatient(head, id);
        }

    } while (choice != 5);

    return 0;
}
