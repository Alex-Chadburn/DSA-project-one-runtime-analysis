#include <fstream> // filestream, needed for reading files
#include <sstream> // stringstream, needed for parsing files
#include <iostream> // input/output stream used for cout
#include <string> // strings
#include <conio.h> // _getch() for responsiveness
#include <unordered_map> // hashmap

using namespace std;

// Define a Course structure to hold course information
struct Course {
    string courseId;
    string title;
    vector<string> prerequisites;

    // Function to display course information
    void display() const {
        cout << "Course ID: " << courseId << endl;
        cout << "Title: " << title << endl;
        cout << "Prerequisites: ";
        for (const auto& prereq : prerequisites) {
            cout << prereq << " ";
        }
        cout << endl;
    }
};

// Function to load data from the file into a vector of Course objects
unordered_map<string, Course> loadData(const string& filename) {
    unordered_map<string, Course> courseMap; // Use a hash map
    ifstream file(filename);
    string line;

    if (!file.is_open()) {
        cout << "Error: Could not open file." << endl;
        return courseMap;
    }

    while (getline(file, line)) {
        stringstream ss(line);
        Course course;
        string prereq;

        // Read course ID and title
        getline(ss, course.courseId, ',');
        getline(ss, course.title, ',');

        // Read prerequisites
        while (getline(ss, prereq, ',')) {
            course.prerequisites.push_back(prereq);
        }

        // Insert Course object into the hash map
        courseMap[course.courseId] = course; // Use courseId as the key
    }

    file.close();
    cout << "Data loaded.";
    return courseMap;
}


// Function to print an alphanumeric list of all courses
void printAlpha(const unordered_map<string, Course>& courses) {
    cout << "Alphanumeric Course List:" << endl;
    for (const auto& pair : courses) {
        cout << pair.second.courseId << ": " << pair.second.title << endl; // Accessing Course object via pair
    }
}


// Function to print course information based on course ID
void printCourse(const unordered_map<string, Course>& courses, const string& courseId) {
    auto it = courses.find(courseId); // Look up the course in the hash map
    if (it != courses.end()) {
        it->second.display(); // Access the Course object
    }
    else {
        cout << "Course not found." << endl;
    }
}


// Function to validate the filename
bool validateFilename(const string& filename) {
    ifstream file(filename);
    bool isValid = file.is_open();
    if (!isValid) {
        cout << "Error: Could not open file: " << filename << "\n" << "What is your file name? ";
    }
    file.close();
    return isValid;
}
void clearScreen() {
#ifdef _WIN32
    system("cls"); // For Windows
#else
    system("clear"); // For Unix/Linux
#endif
}

int main() {

    string filename;
    cout << "What is your file name? ";
    getline(cin, filename); // Use getline to read the entire filename

    // Validate the filename
    while (!validateFilename(filename)) {
        getline(cin, filename); // Use getline again for re-entry
    }

    unordered_map<string, Course> courses; //hashmap
    int option = 0;

    while (option != 9) { //Menu
        cout << "\nOption 1: Load the file data into the data structure." << endl;
        cout << "Option 2: Print an alphanumeric list of all the courses in the Computer Science department." << endl;
        cout << "Option 3: Print the course title and the prerequisites for any individual course." << endl;
        cout << "Option 9: Exit the program." << endl;

        option = _getch(); // I love ASCII

        if (isdigit(option)) { 
            option = option - '0'; //convert to int
        } 
        clearScreen();

        switch (option) {
        case 1:
            courses = loadData(filename);
            break;

        case 2:
            printAlpha(courses);
            break;

        case 3: {
            string courseId;
            cout << "Enter the course ID: ";
            cin >> courseId;
            printCourse(courses, courseId);
            break;
        }

        case 9:
            cout << "Thank you for using the course planner!";
            break;

        default: //I hate ASCII
            if (option > 9) {
                char ascii = option;
                cout << ascii << " is not a valid option." << endl;
            }
            else {
                cout << option << " is not a valid option." << endl;
            }

                break;
        }
    }

    return 0;
}
