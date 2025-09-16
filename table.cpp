// Academic Integrity Affidavit:
// I certify that this program code is my work. Others may have
// assisted me with planning and concepts, but the code was written,
// solely, by me.
// I understand that submitting code that is totally or partially
// the product of other individuals is a violation of the Academic
// Integrity Policy and accepted ethical precepts. Falsified
// execution results are also results of improper activities. Such
// violations may result in zero credit for the assignment, reduced
// credit for the assignment, or course failure.
//
// Name: Vitaliy Pikalo
// Section: 003L
// Assignment: LabProj8

#include <iostream>
#include <queue>
#include <string>
#include <sstream>

using namespace std;

struct Restaurant {
    int totalSmall;
    int totalLarge;
    int takenSmall = 0;
    int takenLarge = 0;
    queue<string> smallWaitList, largeWaitList;

    void newCustomer(const string& size, const string& name) {
        if (size == "large") {
            if (takenLarge < totalLarge) {
                cout << "New customer " << name << " takes an available large table." << endl;
                takenLarge++;
            } else {
                cout << "New customer " << name << " enters the large waiting line." << endl;
                largeWaitList.push(name);
            }
        } else if (size == "small") {
            if (takenSmall < totalSmall) {
                cout << "New customer " << name << " takes an available small table." << endl;
                takenSmall++;
            } else if (takenLarge < totalLarge) {
                cout << "New customer " << name << " takes an available large table." << endl;
                takenLarge++;
            } else {
                cout << "New customer " << name << " enters the small waiting line." << endl;
                smallWaitList.push(name);
            }
        } else {
            cout << "Invalid command!" << endl;
        }
    }

    void checkoutTable(const string& size) {
        if (size == "large") {
            if (takenLarge > 0) {
                cout << "New large table seat(s) is available." << endl;
                takenLarge--;
                if (!largeWaitList.empty()) {
                    cout << "Next customer " << largeWaitList.front() << " takes an available large table." << endl;
                    largeWaitList.pop();
                    takenLarge++;
                }
            } else {
                cout << "No customer occupied any large table!" << endl;
            }
        } else if (size == "small") {
            if (takenSmall > 0) {
                cout << "New small table seat(s) is available." << endl;
                takenSmall--;
                if (!smallWaitList.empty()) {
                    cout << "Next customer " << smallWaitList.front() << " takes an available small table." << endl;
                    smallWaitList.pop();
                    takenSmall++;
                }
            } else {
                cout << "No customer occupied any small table!" << endl;
            }
        } else {
            cout << "Invalid command!" << endl;
        }
    }

    void displayInfo() {
        cout << "Small tables: " << takenSmall << " / " << totalSmall << endl;
        cout << "Large tables: " << takenLarge << " / " << totalLarge << endl;
        cout << smallWaitList.size() << " customer(s) waiting for small table." << endl;
        cout << largeWaitList.size() << " customer(s) waiting for large table." << endl;
    }
};

int main() {
    Restaurant restaurant;
    cout << "Welcome to the Restaurant Table Management System." << endl;
    cout << "Enter the total number of large tables: ";
    cin >> restaurant.totalLarge;
    cout << "Enter the total number of small tables: ";
    cin >> restaurant.totalSmall;

    cin.ignore();
    string command;
    while (true) {
        cout << "Enter Command: ";
        getline(cin, command);

        stringstream ss(command);
        string action, size, name;
        ss >> action >> size;

        if (action == "new") {
            ss >> name;
            if (!name.empty()) {
                restaurant.newCustomer(size, name);
            } else {
                cout << "Invalid command!" << endl;
            }
        } else if (action == "checkout") {
            restaurant.checkoutTable(size);
        } else if (action == "info") {
            restaurant.displayInfo();
        } else {
            cout << "Invalid command!" << endl;
        }
    }
    return 0;
}

/*
Welcome to the Restaurant Table Management System.
Enter the total number of large tables: 2
Enter the total number of small tables: 3
Enter Command: checkout large
No customer occupied any large table!
Enter Command: checkout small
No customer occupied any small table!
Enter Command: new large Edison
New customer Edison takes an available large table.
Enter Command: new large Matt
New customer Matt takes an available large table.
Enter Command: new large Luke
New customer Luke enters the large waiting line.
Enter Command: info
Small tables: 0 / 3
Large tables: 2 / 2
0 customer(s) waiting for small table.
1 customer(s) waiting for large table.
Enter Command:
*/
