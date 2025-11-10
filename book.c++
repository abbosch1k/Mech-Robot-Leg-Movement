#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Contact {
    string name;
    string phone;
    string email;
};

int main() {
    vector<Contact> contacts;
    int choice;
    string searchName;

    do {
        cout << "\n1. Add Contact\n2. Show All\n3. Search by Name\n4. Exit\nChoice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1: {
                Contact c;
                cout << "Name: ";
                getline(cin, c.name);
                cout << "Phone: ";
                getline(cin, c.phone);
                cout << "Email: ";
                getline(cin, c.email);
                contacts.push_back(c);
                break;
            }
            case 2:
                for (const auto& c : contacts)
                    cout << c.name << " | " << c.phone << " | " << c.email << endl;
                break;
            case 3:
                cout << "Enter name to search: ";
                getline(cin, searchName);
                for (const auto& c : contacts)
                    if (c.name == searchName)
                        cout << c.name << " | " << c.phone << " | " << c.email << endl;
                break;
            case 4: break;
            default: cout << "Invalid choice\n";
        }
    } while (choice != 4);

    return 0;
}
