#include <iostream>
#include <string>

using namespace std;

// Function prototypes
void showIntroduction();
void showMainMenu();
void showInstructions();
void startGame();
void grandHall();  // New function for the grand hall
void interactWithOldMan();
void askforhelp();

// Function to display the introduction
void showIntroduction() {
    cout << "Welcome to Veil of Time!" << endl;
    cout << "In this mysterious land, you will encounter puzzles, enemies, and hidden secrets as you uncover the truth behind the Veil of Time.\n" << endl;
}

// Function to display the main menu
void showMainMenu() {
    cout << "MAIN MENU" << endl;
    cout << "1. Start New Game" << endl;
    cout << "2. Instructions" << endl;
    cout << "3. Quit" << endl;
    cout << "Choose an option (1-3): ";
}

// Function to show game instructions
void showInstructions() {
    cout << "\nINSTRUCTIONS:" << endl;
    cout << "1. Navigate the world by typing commands." << endl;
    cout << "2. Examine your surroundings to find clues and items." << endl;
    cout << "3. Interact with objects and characters to solve puzzles." << endl;
    cout << "4. Use 'help' to get hints if you're stuck!" << endl;
    cout << "Good luck on your adventure!\n" << endl;
}

// Function to handle the player's choices in the game
void startGame() {
    string command;
    cout << "\nYou find yourself standing in a dark, ancient chamber. The air is thick with mystery." << endl;
    cout << "There is a door to the north and a faint light to the west." << endl;

    while (true) {
        cout << "\n> ";
        getline(cin, command);

        if (command == "go north") {
            grandHall();  // Go to the grand hall
        }
        else if (command == "go west") {
            cout << "You follow the faint light, but it fades away into nothingness." << endl;
        }
        else if (command == "examine") {
            cout << "You look around and notice intricate carvings on the walls, depicting battles of a long-lost time." << endl;
        }
        else if (command == "help") {
            cout << "Try 'go north' or 'go west' to explore the world. Use 'examine' to inspect your surroundings." << endl;
        }
        else if (command == "quit") {
            cout << "Thanks for playing Veil of Time!" << endl;
            break;
        }
        else {
            cout << "Invalid command. Try 'go north', 'go west', 'examine', or 'help'." << endl;
        }
    }
}

// Function for the grand hall
void grandHall() {
    string command;

    cout << "\nYou enter a grand hall, its vast ceiling towering above you. The room is dimly lit by flickering torches along the walls." << endl;
    cout << "In the far corner, an old man sits quietly, his eyes closed as if lost in thought." << endl;

    while (true) {
        cout << "\n> ";
        getline(cin, command);

        if (command == "talk to old man" || command == "speak to old man") {
            interactWithOldMan();  // Interaction with the old man
        }
        else if (command == "ask for help") {
            askforhelp(); //asking for a hint
        }
        else if (command == "examine") {
            cout << "You look around the grand hall. The walls are adorned with ancient tapestries, and the floor is lined with polished stone." << endl;
            cout << "In the corner, the old man remains motionless." << endl;
        }
        else if (command == "go south") {
            cout << "You return to the dark chamber." << endl;
            break;  // Exit back to the previous room
        }
        else if (command == "help") {
            cout << "Try 'examine' to inspect your surroundings, or 'talk to old man' to speak with him." << endl;
        }
        else if (command == "quit") {
            cout << "Thanks for playing Veil of Time!" << endl;
            exit(0);  // Quit the game
        }
        else {
            cout << "Invalid command. Try 'talk to old man', 'examine', 'ask for help' for a tip or 'go south' to return to the previous room." << endl;
        }
    }
}

// Function to handle interaction with the old man
void interactWithOldMan() {
    cout << "\nThe old man slowly opens his eyes as you approach. He speaks in a hoarse, quiet voice." << endl;
    cout << "\"Ah... another traveler. Many have come before you, but none have returned.\"" << endl;
    cout << "\"Be wary of the path ahead, for time itself may deceive you.\"" << endl;
    cout << "The old man closes his eyes once again, falling silent." << endl;

}
//function to handle asking for help from the old man
void askforhelp() {
    cout << "\nthe old man opens his eyes. And speaks qietly" << endl;
    cout << "\"Ah... a tip is what you need? I shall help\"" << endl;
    cout << "\"under the carpet of the door, you shall find what you want\"" << endl;
    cout << "the old man closes his eyes again falling silent once more." << endl;
}

int main() {
    string choice;

    // Show introduction
    showIntroduction();

    // Main menu loop
    while (true) {


        showMainMenu();
        getline(cin, choice);  // Get the user's input as a string

        if (choice == "1") {
            startGame();  // Start the game
        }
        else if (choice == "2") {
            showInstructions();  // Show game instructions
        }
        else if (choice == "3") {
            cout << "Exiting the game. Goodbye!" << endl;
            break;  // Exit the game loop and program
        }
        else {
            cout << "Invalid option. Please choose 1, 2, or 3." << endl;
        }
    }

    return 0;
}
