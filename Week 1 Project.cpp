#include <iostream>
#include <vector>
using namespace std;

// Appliance Class
class Appliance {
private:
    string name;
    float power;   // in watts
    float hours;   // usage per day

public:
    // Constructor
    Appliance(string n, float p, float h) {
        name = n;
        power = p;
        hours = h;
    }

    // Display appliance details
    void display() {
        cout << "Name: " << name << endl;
        cout << "Power (W): " << power << endl;
        cout << "Usage Hours: " << hours << endl;
        cout << "----------------------" << endl;
    }

    // Getter for name (for future search)
    string getName() {
        return name;
    }
};

// Global list of appliances
vector<Appliance> appliances;

// Function to register appliance
void addAppliance() {
    string name;
    float power, hours;

    cout << "\nEnter appliance name: ";
    cin.ignore();
    getline(cin, name);

    if (name.empty()) {
        cout << "Name cannot be empty!\n";
        return;
    }

    cout << "Enter power rating (watts): ";
    cin >> power;

    if (power <= 0) {
        cout << "Power must be greater than 0!\n";
        return;
    }

    cout << "Enter usage hours (0 - 24): ";
    cin >> hours;

    if (hours < 0 || hours > 24) {
        cout << "Invalid hours!\n";
        return;
    }

    appliances.push_back(Appliance(name, power, hours));
    cout << "Appliance added successfully!\n";
}

// Function to view all appliances
void viewAppliances() {
    if (appliances.empty()) {
        cout << "\nNo appliances registered!\n";
        return;
    }

    cout << "\n--- Appliance List ---\n";
    for (int i = 0; i < appliances.size(); i++) {
        cout << "Appliance " << i + 1 << endl;
        appliances[i].display();
    }
}

// Main function
int main() {
    int choice;

    do {
        cout << "\n=== Electrical Load Monitoring System ===\n";
        cout << "1. Register Appliance\n";
        cout << "2. View Appliances\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            addAppliance();
            break;
        case 2:
            viewAppliances();
            break;
        case 3:
            cout << "Exiting program...\n";
            break;
        default:
            cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 3);

    return 0;
}
