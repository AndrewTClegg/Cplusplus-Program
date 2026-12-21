/*
 * GroceryTracker.cpp
 *
 *  Date: December 12, 2026
 *  Author: Andrew Clegg
 *  Course: CS-210 Programming Languages
 *  Project: Project Three - Corner Grocer Item Tracker
 *
 *  Description: Implementation of the GroceryTracker class methods for reading
 *               purchase logs, generating the frequency.dat backup file, and
 *               displaying item counts and histograms.
 */

#include "GroceryTracker.h"
#include <iostream>
#include <fstream>
#include <cctype>
#include <iomanip>

// Constructor: Reads input file, populates the map, and writes the backup file
GroceryTracker::GroceryTracker(const std::string& inputFileName, const std::string& backupFileName) {
    std::ifstream inFile(inputFileName);
    if (!inFile.is_open()) {
        std::cerr << "Error: Could not open input file '" << inputFileName << "'." << std::endl;
        return;
    }

    std::string item;
    while (inFile >> item) {
        std::string formattedItem = formatItemName(item);
        itemFrequency[formattedItem]++;
    }
    inFile.close();

    // Automatically write frequencies to frequency.dat without user intervention
    std::ofstream outFile(backupFileName);
    if (!outFile.is_open()) {
        std::cerr << "Error: Could not create backup file '" << backupFileName << "'." << std::endl;
        return;
    }

    for (const auto& pair : itemFrequency) {
        outFile << pair.first << " " << pair.second << std::endl;
    }
    outFile.close();
}

// Helper: Capitalizes the first letter and lowercases the rest (e.g., "aPpLeS" -> "Apples")
std::string GroceryTracker::formatItemName(const std::string& item) const {
    if (item.empty()) {
        return item;
    }
    std::string formatted = item;
    formatted[0] = static_cast<char>(std::toupper(static_cast<unsigned char>(formatted[0])));
    for (size_t i = 1; i < formatted.length(); ++i) {
        formatted[i] = static_cast<char>(std::tolower(static_cast<unsigned char>(formatted[i])));
    }
    return formatted;
}

// Option 1: Returns the purchase count for a specific item (returns 0 if not found)
int GroceryTracker::getItemCount(const std::string& item) const {
    std::string formattedItem = formatItemName(item);
    auto it = itemFrequency.find(formattedItem);
    if (it != itemFrequency.end()) {
        return it->second;
    }
    return 0;
}

// Option 2: Prints every item and its numeric purchase frequency
void GroceryTracker::printAllFrequencies() const {
    std::cout << "\n--- Item Purchase Frequencies ---" << std::endl;
    for (const auto& pair : itemFrequency) {
        std::cout << pair.first << " " << pair.second << std::endl;
    }
}

// Option 3: Prints every item followed by asterisks representing its frequency
void GroceryTracker::printHistogram() const {
    std::cout << "\n--- Item Purchase Histogram ---" << std::endl;
    for (const auto& pair : itemFrequency) {
        std::cout << std::left << std::setw(15) << pair.first << " ";
        for (int i = 0; i < pair.second; ++i) {
            std::cout << "*";
        }
        std::cout << std::endl;
    }
}
