#include <iostream>
using namespace std;

int optimalMove(int objects, int maxRemoval) {
    for (int i = 1; i <= maxRemoval; i++) {
        if ((objects - i) % (maxRemoval + 1) == 0) {
            return i;
        }
    }
    return 1;
}

int main() {
    char goFirst;
    int objects, remove, maxRemoval, previousMove = 0;
    cout << "Would you like to go first (y for yes and other input for no)? ";
    cin >> goFirst;
    cout << "Enter the initial number of objects: ";
    cin >> objects;

    while (objects > 0) {
        if (goFirst == 'y') {
            maxRemoval = (previousMove == 0) ? objects - 1 : min(objects, 2 * previousMove);
            cout << "It is your turn. Enter the number of objects to remove (1-" << maxRemoval << "): ";
            cin >> remove;
            while (remove < 1 || remove > maxRemoval || remove > objects) {
                cout << "Invalid move. Enter the number of objects to remove (1-" << maxRemoval << "): ";
                cin >> remove;
            }
            objects -= remove;
            previousMove = remove;
            cout << "Move accepted. The number of objects remains: " << objects << endl;
            goFirst = 'n';
        } else {
            maxRemoval = (previousMove == 0) ? objects - 1 : min(objects, 2 * previousMove);
            remove = optimalMove(objects, maxRemoval);
            cout << "It is the computer's turn. The computer removes " << remove << " objects." << endl;
            objects -= remove;
            previousMove = remove;
            cout << "The number of objects remains: " << objects << endl;
            goFirst = 'y';
        }
    }
    if (goFirst == 'y') {
        cout << "The computer wins. Better luck next time!" << endl;
    } else {
        cout << "You win. Congratulations!" << endl;
    }

    return 0;
}

/*
Would you like to go first (y for yes and other input for no)? n
Enter the initial number of objects: 18
It is the computer's turn. The computer removes 1 objects.
The number of objects remains: 17
It is your turn. Enter the number of objects to remove (1-2): 2
Move accepted. The number of objects remains: 15
It is the computer's turn. The computer removes 1 objects.
The number of objects remains: 14
It is your turn. Enter the number of objects to remove (1-2): 1
Move accepted. The number of objects remains: 13
It is the computer's turn. The computer removes 1 objects.
The number of objects remains: 12
It is your turn. Enter the number of objects to remove (1-2): 2
Move accepted. The number of objects remains: 10
It is the computer's turn. The computer removes 1 objects.
The number of objects remains: 9
It is your turn. Enter the number of objects to remove (1-2): 2
Move accepted. The number of objects remains: 7
It is the computer's turn. The computer removes 2 objects.
The number of objects remains: 5
It is your turn. Enter the number of objects to remove (1-4): 1
Move accepted. The number of objects remains: 4
It is the computer's turn. The computer removes 1 objects.
The number of objects remains: 3
It is your turn. Enter the number of objects to remove (1-2): 0
Invalid move. Enter the number of objects to remove (1-2): 2
Move accepted. The number of objects remains: 1
It is the computer's turn. The computer removes 1 objects.
The number of objects remains: 0
The computer wins. Better luck next time!
 
*/
