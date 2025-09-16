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
// Assignment: LabProj3
//


#include <iostream>
using namespace std;

int main() {
    int stock[12];
    int day1 = 0, day2 = 0;
    long long maxnum = -999999999;
    int budget = 1000;

    cout << "Please type the 12-day price history of the stock: " << endl;
    for (int i = 0; i < 12; i++) {                 
        cin >> stock[i];
    }

    for (int i = 0; i < 12; i++) {                 
        for (int j = i + 3; j < 12; j++) {
            long long profit = (stock[j] - stock[i]) * budget / stock[i];
            if (profit > maxnum) {
                maxnum = profit;
                day1 = i + 1;
                day2 = j + 1;
            }
        }
    }

    cout << "Max Profit: " << maxnum << "." << endl;
    if (maxnum > 0) {
        cout << "Best strategy: buy on day " << day1 << ", sell on day " << day2 << ".";
    }
}

/*
    
Please type the 12-day price history of the stock: 
50 200 100 30 20 25 40 10 5 35 45 20
Max Profit: 3500.
Best strategy: buy on day 8, sell on day 11. 


*/