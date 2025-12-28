#include <iostream>
#include <vector>
using namespace std;

struct Contact {
    string name;
    string phone;
};

int main() {
    vector<Contact> contacts;
    int choice;
    while (true) {
        cout << "1. Add contact\n2. Show contacts\n3. Exit\nChoice: ";
        cin >> choice; cin.ignore();
        if (choice == 1) {
            Contact c;
            cout << "Name: "; getline(cin, c.name);
            cout << "Phone: "; getline(cin, c.phone);
            contacts.push_back(c);
        } else if (choice == 2) {
            for (int i=0; i<contacts.size(); i++)
                cout << i+1 << ". " << contacts[i].name << " - " << contacts[i].phone << endl;
        } else break;
    }
    return 0;
}
