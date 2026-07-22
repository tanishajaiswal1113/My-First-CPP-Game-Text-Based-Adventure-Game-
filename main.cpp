#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int main()
{
    string playerName;
    int choice1, choice2;

    cout << "================================\n";
    cout << "  Welcome to the Adventure Game \n";
    cout << "================================\n";

    cout << "what is your name, brave adventurer? ";
    cin >> playerName;

    cout << "Hello, " << playerName << "! Your wake up in a dark forest. \n";
    cout << "You see two paths ahead of you. \n";

    cout << "1. Take the left path.\n";
    cout << "2. Take the right path.\n";
    cout << "Enter your choice (1 or 2): ";
    cin >> choice1;

    if (choice1 == 1)
    {
        cout << "You take the left path and encounter a wild bear! \n";
        cout << "1. Fight the bear.\n";
        cout << "2. Run away.\n";
        cout << "Enter your choice (1 or 2): ";
        cin >> choice2;
        if (choice2 == 1)
        {
            cout << "You bravely fight the bear and win! You are a true hero, " << playerName << "!\n";
        }
        else
        {
            cout << "You run away safely, but you feel a bit cowardly. Better luck next time, " << playerName << ".\n";
        }
    }
    else if (choice1 == 2)
    {
        cout << "You take the right path and find a treasure chest! \n";
        cout << "1. Open the chest.\n";
        cout << "2. Leave it alone.\n";
        cout << "Enter your choice (1 or 2): ";
        cin >> choice2;
        if (choice2 == 1)
        {
            cout << "You open the chest and find gold and jewels! You are rich, " << playerName << "!\n";
        }
        else
        {
            cout << "You leave the chest alone and continue your journey. Maybe you'll find something else, " << playerName << ".\n";
        }
    }
    else
    {
        cout << "Invalid choice. Please restart the game and choose either 1 or 2.\n";
    }
}