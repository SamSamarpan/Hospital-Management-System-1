#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Patient {
public:
    int id;
    string name;
    int age;
    string disease;

    Patient(int _id, string _name, int _age, string _disease) {
        id = _id;
        name = _name;
        age = _age;
        disease = _disease;
    }

    void display() {
        cout << "Patient ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Disease: " << disease << endl;
        cout << "-------------------------" << endl;
    }
};

class HospitalManagementSystem {
    vector<Patient> patients;

public:
    void addPatient() {
        int id, age;
        string name, disease;

        cout << "Enter Patient ID: ";
        cin >> id;
        cin.ignore();  // Clear newline left in buffer

        cout << "Enter Patient Name: ";
        getline(cin, name);

        cout << "Enter Patient Age: ";
        cin >> age;
        cin.ignore();

        cout << "Enter Disease: ";
        getline(cin, disease);

        Patient p(id, name, age, disease);
        patients.push_back(p);

        cout << "Patient added successfully!\n";
    }

    void displayAllPatients() {
        if (patients.empty()) {
            cout << "No patient records found.\n";
            return;
        }
        cout << "\nAll Patients:\n";
        cout << "-------------------------\n";
        for (auto &p : patients) {
            p.display();
        }
    }

    void searchPatient() {
        int searchId;
        cout << "Enter Patient ID to search: ";
        cin >> searchId;

        for (auto &p : patients) {
            if (p.id == searchId) {
                cout << "Patient found:\n";
                p.display();
                return;
            }
        }
        cout << "Patient with ID " << searchId << " not found.\n";
    }

    void deletePatient() {
        int delId;
        cout << "Enter Patient ID to delete: ";
        cin >> delId;

        for (auto it = patients.begin(); it != patients.end(); ++it) {
            if (it->id == delId) {
                patients.erase(it);
                cout << "Patient record deleted successfully.\n";
                return;
            }
        }
        cout << "Patient with ID " << delId << " not found.\n";
    }
};

int main() {
    HospitalManagementSystem hms;
    int choice;

    do {
        cout << "\nHospital Management System\n";
        cout << "1. Add Patient\n";
        cout << "2. Display All Patients\n";
        cout << "3. Search Patient\n";
        cout << "4. Delete Patient\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                hms.addPatient();
                break;
            case 2:
                hms.displayAllPatients();
                break;
            case 3:
                hms.searchPatient();
                break;
            case 4:
                hms.deletePatient();
                break;
            case 5:
                cout << "Exiting system...\n";
                break;
            default:
                cout << "Invalid choice! Please try again.\n";
        }

    } while (choice != 5);

    return 0;
}
