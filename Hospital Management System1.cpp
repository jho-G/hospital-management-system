#include <iostream>
#include <string>
#include <fstream>
#include <stack>
#include <queue>

using namespace std;

// Define a patient struct to store patient information
struct Patient {
    string name;
    int age;
    string gender;
    string illness;
    string fatherName;
    string grandfatherName;
    float weight;
    float height;
    int bloodPressure;
    Patient *next;
};

// Define a Hospital class to manage patient records
class Hospital {
private:
    Patient *head;

public:
    Hospital() : head(NULL) {}

    // Function to add a new patient record to the linked list
    void addPatient() {
        Patient *newPatient = new Patient;
        cout << "Enter Patient Name: ";
        getline(cin, newPatient->name);
        cout << "Enter Patient Age: ";
        cin >> newPatient->age;
        cin.ignore();
        cout << "Enter Patient Gender: ";
        getline(cin, newPatient->gender);
        cout << "Enter Patient Illness: ";
        getline(cin, newPatient->illness);
        cout << "Enter Father's Name: ";
        getline(cin, newPatient->fatherName);
        cout << "Enter Grandfather's Name: ";
        getline(cin, newPatient->grandfatherName);
        cout << "Enter Weight (in kg): ";
        cin >> newPatient->weight;
        cout << "Enter Height (in cm): ";
        cin >> newPatient->height;
        cout << "Enter Blood Pressure: ";
        cin >> newPatient->bloodPressure;
        cin.ignore();
        newPatient->next = NULL;

        if (head == NULL) {
            head = newPatient;
        } else {
            Patient *temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = newPatient;
        }
        cout << "Patient record added successfully!" << endl;
    }

    // Function to display all patient records in the linked list
    void displayPatients() {
        if (head == NULL) {
            cout << "No patient records found!" << endl;
            return;
        }

        Patient *temp = head;
        cout << "Patient Records:\n";
        while (temp != NULL) {
            cout << "Name: " << temp->name << endl;
            cout << "Age: " << temp->age << endl;
            cout << "Gender: " << temp->gender << endl;
            cout << "Illness: " << temp->illness << endl;
            cout << "Father's Name: " << temp->fatherName << endl;
            cout << "Grandfather's Name: " << temp->grandfatherName << endl;
            cout << "Weight: " << temp->weight << " kg" << endl;
            cout << "Height: " << temp->height << " cm" << endl;
            cout << "Blood Pressure: " << temp->bloodPressure << " mmHg" << endl << endl;
            temp = temp->next;
        }
    }

    // Function to search for a patient record by name
    void searchPatient(const string &name) {
        if (head == NULL) {
            cout << "No patient records found!" << endl;
            return;
        }

        Patient *temp = head;
        while (temp != NULL) {
            if (temp->name == name) {
                cout << "Patient Found:\n";
                cout << "Name: " << temp->name << endl;
                cout << "Age: " << temp->age << endl;
                cout << "Gender: " << temp->gender << endl;
                cout << "Illness: " << temp->illness << endl;
                cout << "Father's Name: " << temp->fatherName << endl;
                cout << "Grandfather's Name: " << temp->grandfatherName << endl;
                cout << "Weight: " << temp->weight << " kg" << endl;
                cout << "Height: " << temp->height << " cm" << endl;
                cout << "Blood Pressure: " << temp->bloodPressure << " mmHg" << endl << endl;
                return;
            }
            temp = temp->next;
        }
        cout << "Patient not found!" << endl;
    }

    // Function to delete a patient record by name
    void deletePatient(const string &name) {
        if (head == NULL) {
            cout << "No patient records found!" << endl;
            return;
        }
        if (head->name == name) {
            Patient *temp = head;
            head = head->next;
            delete temp;
            cout << "Patient record deleted successfully!" << endl;
            return;
        }

        Patient *prev = head;
        Patient *temp = head->next;
        while (temp != NULL) {
            if (temp->name == name) {
                prev->next = temp->next;
                delete temp;
                cout << "Patient record deleted successfully!" << endl;
                return;
            }
            prev = temp;
            temp = temp->next;
        }
        cout << "Patient not found!" << endl;
    }

    // Function to modify a patient record by name
    void modifyPatient(const string &name) {
        if (head == NULL) {
            cout << "No patient records found!" << endl;
            return;
        }

        Patient *temp = head;
        while (temp != NULL) {
            if (temp->name == name) {
                cout << "Enter new patient information:\n";
                cout << "Name: ";
                cin.ignore();
                getline(cin, temp->name);
                cout << "Age: ";
                cin >> temp->age;
                cin.ignore();
                cout << "Gender: ";
                getline(cin, temp->gender);
                cout << "Illness: ";
                getline(cin, temp->illness);
                cout << "Father's Name: ";
                getline(cin, temp->fatherName);
                cout << "Grandfather's Name: ";
                getline(cin, temp->grandfatherName);
                cout << "Weight: ";
                cin >> temp->weight;
                cout << "Height: ";
                cin >> temp->height;
                cout << "Blood Pressure: ";
                cin >> temp->bloodPressure;
                cout << "Patient record modified successfully!" << endl;
                return;
            }
            temp = temp->next;
        }
        cout << "Patient not found!" << endl;
    }

    // Function to sort patients by name (using bubble sort for simplicity)
    void sortPatients() {
        if (head == NULL) {
            cout << "No patient records to sort!" << endl;
            return;
        }
        bool swapped;
        Patient *ptr1;
        Patient *lptr = NULL;
        do {
            swapped = false;
            ptr1 = head;
            while (ptr1->next != lptr) {
                if (ptr1->name > ptr1->next->name) {
                    swap(ptr1, ptr1->next);
                    swapped = true;
                }
                ptr1 = ptr1->next;
            }
            lptr = ptr1;
        } while (swapped);
        cout << "Patients sorted by name!" << endl;
    }

    // Helper function to swap two patient nodes
    void swap(Patient *a, Patient *b) {
        string tempName = a->name;
        int tempAge = a->age;
        string tempGender = a->gender;
        string tempIllness = a->illness;
        string tempFatherName = a->fatherName;
        string tempGrandfatherName = a->grandfatherName;
        float tempWeight = a->weight;
        float tempHeight = a->height;
        int tempBloodPressure = a->bloodPressure;

        a->name = b->name;
        a->age = b->age;
        a->gender = b->gender;
        a->illness = b->illness;
        a->fatherName = b->fatherName;
        a->grandfatherName = b->grandfatherName;
        a->weight = b->weight;
        a->height = b->height;
        a->bloodPressure = b->bloodPressure;

        b->name = tempName;
        b->age = tempAge;
        b->gender = tempGender;
        b->illness = tempIllness;
        b->fatherName = tempFatherName;
        b->grandfatherName = tempGrandfatherName;
        b->weight = tempWeight;
        b->height = tempHeight;
        b->bloodPressure = tempBloodPressure;
    }
    // Function to use stack to add and remove patients
    void useStack() {
        stack<Patient> s;
        Patient *temp = head;
        while (temp != NULL) {
            s.push(*temp);
            temp = temp->next;
        }
        cout << "Patients in stack:" << endl;
        while (!s.empty()) {
            Patient p = s.top();
            s.pop();
            cout << p.name << " " << p.age << " " << p.gender << " " << p.illness << endl;
        }
    }

    // Function to use queue to add and remove patients
    void useQueue() {
        queue<Patient> q;
        Patient *temp = head;
        while (temp != NULL) {
            q.push(*temp);
            temp = temp->next;
        }
        cout << "Patients in queue:" << endl;
        while (!q.empty()) {
            Patient p = q.front();
            q.pop();
            cout << p.name << " " << p.age << " " << p.gender << " " << p.illness << endl;
        }
    }

    // Function to save patient records to a file
    void saveToFile() {
        ofstream outFile("patient_records.txt");
        if (!outFile) {
            cout << "Hospital Management!" << endl;
            return;
        }

        Patient *temp = head;
        while (temp != NULL) {
            outFile << temp->name << "\n"
                    << temp->age << "\n"
                    << temp->gender << "\n"
                    << temp->illness << "\n"
                    << temp->fatherName << "\n"
                    << temp->grandfatherName << "\n"
                    << temp->weight << "\n"
                    << temp->height << "\n"
                    << temp->bloodPressure << "\n";
            temp = temp->next;
        }

        outFile.close();
        cout << "Patient records saved to file!" << endl;
    }

    // Function to load patient records from a file
    void loadFromFile() {
        ifstream inFile("patient_records.txt");
        if (!inFile) {
            cout << "Hospital Management!" << endl;
            return;
        }

        while (!inFile.eof()) {
            Patient *newPatient = new Patient;
            getline(inFile, newPatient->name);
            inFile >> newPatient->age;
            inFile.ignore();
            getline(inFile, newPatient->gender);
            getline(inFile, newPatient->illness);
            getline(inFile, newPatient->fatherName);
            getline(inFile, newPatient->grandfatherName);
            inFile >> newPatient->weight;
            inFile >> newPatient->height;
            inFile >> newPatient->bloodPressure;
            inFile.ignore();
            newPatient->next = NULL;
            if (head == NULL) {
                head = newPatient;
            } else {
                Patient *temp = head;
                while (temp->next != NULL) {
                    temp = temp->next;
                }
                temp->next = newPatient;
            }
        }

        inFile.close();
        cout << "Patient records loaded from file!" << endl;
    }
};

// Main function to test the Hospital class
int main() {
    Hospital hospital;
    int choice;
    string name;
    cout << "          ***************" << endl;
    cout << "          *                 SECTION-2 GROUP-4   Name & ID           *" << endl;
    cout << "          ***************" << endl;
    cout << "          * 1. Mulu lemma              - UGR/35029/16               *" << endl;
    cout << "          * 2. Rahel Mequnent          - UGR/35220/16               *" << endl;
    cout << "          * 3. Haymanot Bizuayeh       - UGR/34579/16               *" << endl;
    cout << "          * 4.Bereket Asefa            - UGR/34023/16               *" << endl;
    cout << "          * 5.Yohannes Girma           - UGR/35689/16               *" << endl;
    cout << "          ***************" << endl;
    cout << "          * Submit to : Mr. Magarsa                                 *" << endl;
    cout << "          * Submit date : 12/28/2024                                *" << endl;
    cout << "          ***************" << endl;

    // Load patient records from file
    hospital.loadFromFile();

    do {
        cout << "Enter Choice:\n";
        cout << "1. Add Patient Record\n";
        cout << "2. Display Patient Records\n";
        cout << "3. Search for a Patient Record\n";
        cout << "4. Delete a Patient Record\n";
        cout << "5. Modify a Patient Record\n";
        cout << "6. Use Queue to Manage Patients\n";
        cout << "7. Use Stack to Manage Patients\n";
        cout << "8. Sort Patient Records\n";
        cout << "9. Save Patient Records to File\n";
        cout << "10. Exit\n";
        cin >> choice;
        cin.ignore(); // ignore newline character from previous input

        switch (choice) {
            case 1:
                hospital.addPatient();
                break;
            case 2:
                hospital.displayPatients();
                break;
            case 3:
                cout << "Enter Patient Name to Search: ";
                getline(cin, name);
                hospital.searchPatient(name);
                break;
            case 4:
                cout << "Enter Patient Name to Delete: ";
                getline(cin, name);
                hospital.deletePatient(name);
                break;
            case 5:
                cout << "Enter Patient Name to Modify: ";
                getline(cin, name);
                hospital.modifyPatient(name);
                break;
            case 6:
                hospital.useQueue();
                break;
            case 7:
                hospital.useStack();
                break;
            case 8:
                hospital.sortPatients();
                break;
            case 9:
                hospital.saveToFile();
                break;
            case 10:
                cout << "Exiting Program...\n";
                break;
            default:
                cout << "Invalid Choice!\n";
        }
    } while (choice != 10);

    return 0;
}
