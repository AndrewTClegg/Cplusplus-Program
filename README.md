# Cplusplus-Program

Corner Grocer Item-Tracking Application


Project Summary & Problem Solved

The Corner Grocer Item-Tracking Application is a C++ program built to help a grocery store track how often items are bought each day so they can figure out the best way to organize their store layout. Instead of someone having to count items by hand from a giant list, this program reads a text file of daily purchases (CS210_Project_Three_Input_File.txt), counts up how many times each item appears using a std::map, automatically saves a backup file (frequency.dat), and gives the user a simple menu to search for a specific item, print the full list of counts, or view a text-based histogram.

What I Did Particularly Well

• Keeping Files Organized: Splitting the code into separate files (GroceryTracker.h, GroceryTracker.cpp, and main.cpp) instead of cramming everything into one huge file made it way easier to keep track of what was going on.
• Using std::map for Counting: Using a std::map made counting duplicates and keeping everything in alphabetical order super simple without having to write a ton of extra sorting code.
• Stopping Bad Inputs from Breaking the Menu: Adding checks for invalid menu choices (like typing a letter instead of a number) kept the program from crashing or getting stuck in an endless loop.

Areas for Enhancement

• Case-Insensitive Search: Right now, if a user types "apples" instead of "Apples", the program says there are zero because the map is case-sensitive. Converting everything to lowercase when reading the file and searching would make the program much easier to use and prevent missed items.
• Better File Error Checks: Adding clearer error messages if the input file is missing, empty, or formatted weirdly would make the program safer and less likely to break on bad data.
• Flexible File Names: Instead of hardcoding CS210_Project_Three_Input_File.txt, letting the user type in the file name they want to load would make the tool more useful for different days.

Most Challenging Code & How I Overcame It

The hardest part of this project was getting the file reading/writing to work smoothly alongside the user input validation. Whenever the menu switched between reading a number for the menu choice and reading text for an item search, leftover characters in the input buffer kept causing the program to skip prompts or loop weirdly.
I fixed this by breaking the code down into smaller functions and stepping through it line by line in Visual Studio to see where the variables and input streams were getting tripped up. Going forward, I'm adding Visual Studio's debugger, cppreference.com for looking up C++ functions, and GitHub for saving and managing my code to my regular support network.

Transferable Skills

• Picking the Right Data Structure: Learning when to use something like std::map to pair items with counts is something I'll definitely use again in future coding classes and projects.
• Working with Files: Reading data from a file and automatically creating a backup file (frequency.dat) are basic skills that come up constantly in real-world programming.
• Multi-File C++ Projects: Learning how header files and .cpp files connect together makes bigger projects much less overwhelming to build and debug.

Maintainability, Readability, & Adaptability

To make sure this code is easy for someone else (or future me) to read and update later:
• Clear Naming & Comments: I gave variables and functions straightforward names so you can tell what they do right away, included file header blocks at the top of each file, and added short comments explaining the trickier parts like clearing out bad input.
• Separating Logic from the Menu: All the file reading and item counting happens inside the GroceryTracker class, separate from the console menu in main.cpp. Because the math and file logic aren't tangled up with the menu text, it would be easy to swap out the console menu for a real window or interface later on without having to rewrite the core program.
