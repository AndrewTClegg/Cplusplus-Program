/*
 * main.cpp
 *
 *  Date: December 12, 2026
 *  Author: Andrew Clegg
 *  Course: CS-210 Programming Languages
 *  Project: Project Three - Corner Grocer Item Tracker
 *
 *  Description: Entry point for the Corner Grocer application. Initializes the
 *               GroceryTracker object, displays the interactive menu, and
 *               handles user input validation.
 */

#include "GroceryTracker.h"
#include <iostream>
#include <string>
#include <limits>

// Displays the main user menu
void displayMenu() {
    std::cout << "\n=========================================" << std::endl;
    std::cout << "       Corner Grocer Item Tracker        " << std::endl;
    std::cout << "=========================================" << std::endl;
    std::cout << "1. Search for an item's purchase frequency" << std::endl;
    std::cout << "2. Print all items with purchase frequencies" << std::endl;
    std::cout << "3. Print item purchase histogram" << std::endl;
    std::cout << "4. Exit" << std::endl;
    std::cout << "=========================================" << std::endl;
    std::cout << "Enter your choice (1-4): ";
}

int main() {
    // Instantiate tracker: automatically reads input file and writes frequency.dat
    GroceryTracker tracker("CS210_Project_Three_Input_File.txt", "frequency.dat");

    int choice = 0;

    while (choice != 4) {
        displayMenu();

        // Validate that the user entered an integer
        if (!(std::cin >> choice)) {
            std::cout << "\nInvalid input. Please enter a number between 1 and 4." << std::endl;
            std::cin.clear(); // Reset error flags
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Discard bad input
            continue;
        }

        // Clear any leftover newline character from the input buffer
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        switch (choice) {
        case 1: {
            std::string searchItem;
            std::cout << "Enter the item name to search: ";
            std::getline(std::cin, searchItem);

            int count = tracker.getItemCount(searchItem);
            if (count > 0) {
                std::cout << searchItem << " was purchased " << count << " time(s)." << std::endl;
            }
            else {
                std::cout << searchItem << " was not found in today's records." << std::endl;
            }
            break;
        }
        case 2:
            tracker.printAllFrequencies();
            break;
        case 3:
            tracker.printHistogram();
            break;
        case 4:
            std::cout << "\nExiting Corner Grocer Item Tracker. Goodbye!" << std::endl;
            break;
        default:
            std::cout << "\nInvalid selection. Please choose an option from 1 to 4." << std::endl;
            break;
        }
    }

    return 0;
}
