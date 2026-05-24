#include <iostream>
#include <string>

using namespace std;

// Function to determine if a student passed or failed based on average
// Requirement 5: Uses at least one function
void displayPassFailStatus(double average) {
    cout << "Average Mark: " << average << endl;
    
    // Requirement 3: Displays whether the student passed or failed
    if (average >= 50.0) { // Assuming 50 is the passing mark
        cout << "Status: PASSED\n";
    } else {
        cout << "Status: FAILED\n";
    }
}

int main() {
    char choice;

    cout << "=== Student Result Management System ===\n";

    // Requirement 4: Uses a loop to allow multiple students to be entered
    do {
        string studentName;
        double mark1, mark2, mark3;
        double total, average;

        // Requirement 1: Accepts a student's name and marks for 3 subjects
        cout << "\nEnter student's name: ";
        cin.ignore(); // Clears input buffer
        getline(cin, studentName);

        cout << "Enter marks for Subject 1: ";
        cin >> mark1;
        cout << "Enter marks for Subject 2: ";
        cin >> mark2;
        cout << "Enter marks for Subject 3: ";
        cin >> mark3;

        // Requirement 2: Calculates the total and average
        total = mark1 + mark2 + mark3;
        average = total / 3.0;

        // Output Results
        cout << "\n--- Performance Summary for " << studentName << " ---\n";
        cout << "Total Marks: " << total << " / 300\n";
        
        // Call the function to handle status display
        displayPassFailStatus(average);

        // Check if the user wants to continue the loop
        cout << "\nDo you want to enter details for another student? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    cout << "\nExiting program. Thank you!\n";
    return 0;
}
