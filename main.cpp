#include <iostream>
#include <vector>
#include <string>
#include <numeric>   // for accumulate
#include <algorithm> // for min_element, max_element
#include <limits>

using namespace std;

// Function declarations
void addGrade(vector<double>& grades);
void displayGrades(const vector<double>& grades);
void calculateAverage(const vector<double>& grades);
void findHighLow(const vector<double>& grades);
void countAboveThreshold(const vector<double>& grades);

int main() {
    vector<double> grades;
    int choice;

    do {
        cout << "\nMenu:\n"
             << "1. Add a Grade\n"
             << "2. Display All Grades\n"
             << "3. Calculate Average Grade\n"
             << "4. Find Highest and Lowest Grade\n"
             << "5. Count Grades Above Threshold\n"
             << "6. Quit\n"
             << "Enter your choice: ";

        while (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number between 1 and 6: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // clear newline

        switch (choice) {
            case 1:
                addGrade(grades);
                break;
            case 2:
                displayGrades(grades);
                break;
            case 3:
                calculateAverage(grades);
                break;
            case 4:
                findHighLow(grades);
                break;
            case 5:
                countAboveThreshold(grades);
                break;
            case 6:
                cout << "Exiting program. Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice. Please select a number between 1 and 6." << endl;
        }

    } while (choice != 6);

    return 0;
}

// Add a grade to the vector after validation
void addGrade(vector<double>& grades) {
    double grade;
    cout << "Enter grade to add: ";
    while (!(cin >> grade)) {
        cout << "Invalid input. Please enter a numeric grade: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    grades.push_back(grade);
    cout << "Grade " << grade << " added.\n";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

// Display all grades or message if empty
void displayGrades(const vector<double>& grades) {
    if (grades.empty()) {
        cout << "No grades to display.\n";
        return;
    }
    cout << "Grades:\n";
    for (size_t i = 0; i < grades.size(); ++i) {
        cout << grades[i] << (i == grades.size() - 1 ? "\n" : ", ");
    }
}

// Calculate and display average grade safely
void calculateAverage(const vector<double>& grades) {
    if (grades.empty()) {
        cout << "No grades available to calculate average.\n";
        return;
    }
    double sum = accumulate(grades.begin(), grades.end(), 0.0);
    double avg = sum / grades.size();
    cout << "Average grade: " << avg << endl;
}

// Find and display highest and lowest grades safely
void findHighLow(const vector<double>& grades) {
    if (grades.empty()) {
        cout << "No grades available to find highest and lowest.\n";
        return;
    }
    auto minIt = min_element(grades.begin(), grades.end());
    auto maxIt = max_element(grades.begin(), grades.end());
    cout << "Lowest grade: " << *minIt << endl;
    cout << "Highest grade: " << *maxIt << endl;
}

// Count and display how many grades are above user input threshold
void countAboveThreshold(const vector<double>& grades) {
    if (grades.empty()) {
        cout << "No grades available to count.\n";
        return;
    }
    double threshold;
    cout << "Enter threshold: ";
    while (!(cin >> threshold)) {
        cout << "Invalid input. Please enter a numeric threshold: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    int count = 0;
    for (double g : grades) {
        if (g > threshold) {
            count++;
        }
    }
    cout << "Number of grades above " << threshold << ": " << count << endl;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}
