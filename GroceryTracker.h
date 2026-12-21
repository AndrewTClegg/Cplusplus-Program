/*
 * GroceryTracker.h
 *
 *  Date: December 12, 2026
 *  Author: Andrew Clegg
 *  Course: CS-210 Programming Languages
 *  Project: Project Three - Corner Grocer Item Tracker
 *
 *  Description: Header file declaring the GroceryTracker class, private item
 *               frequency map, helper methods, and public menu operations.
 */

#ifndef GROCERYTRACKER_H
#define GROCERYTRACKER_H

#include <string>
#include <map>

class GroceryTracker {
private:
    // Stores each grocery item and its purchase frequency
    std::map<std::string, int> itemFrequency;

    // Helper method to standardize item capitalization (e.g., "apples" -> "Apples")
    std::string formatItemName(const std::string& item) const;

public:
    // Constructor: Automatically reads input file and creates frequency.dat on startup
    GroceryTracker(const std::string& inputFileName, const std::string& backupFileName);

    // Core functionality for Menu Options 1, 2, and 3
    int getItemCount(const std::string& item) const;
    void printAllFrequencies() const;
    void printHistogram() const;
};

#endif // GROCERYTRACKER_H
