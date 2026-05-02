#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

// --- Global Constants and Structures ---
const int CLASS_SIZE = 8; // 4 Boys + 4 Girls
const int DEPARTMENTS = 3;

// Student structure to hold fixed data
struct StudentData {
    int rollNo;
    string name;
    char gender; // 'B' or 'G'
    int attendance[5]; // Simplified attendance: 5 checks (0 or 1)
    int totalAttendance;
    string grade;
    double feeDue; // Fee status
};

// --- Base Class ---
class Person {
protected:
    int id;
    string name;
    string phone;
    string address;

public:
    // Constructor (Strings passed by VALUE - removed &)
    Person(int i = 0, string n = "N/A", string p = "N/A", string a = "N/A")
        : id(i), name(n), phone(p), address(a) {}

    // Public Getters (Returned by const reference for efficiency)
    int getId() const { return id; }
    const string& getName() const { return name; }

    void displayPersonalDetails() const {
        cout << "--- Personal Info ---" << endl;
        cout << "ID: " << id << ", Name: " << name << endl;
        cout << "Phone: " << phone << ", Address: " << address << endl;
    }
};

// --- 1. Accounts Office Class (Restructured to own data, removing pointers) ---
// Since the Clerk must "see" all data, the simplest non-pointer approach is to
// make the data static and globally accessible, which is conceptually similar
// to owning the data for the system.
class CollegeData {
public:
    // Static student data arrays accessible by all parts of the system
    static StudentData mathStudents[CLASS_SIZE];
    static StudentData physicsStudents[CLASS_SIZE];
    static StudentData csStudents[CLASS_SIZE];

    // Static initialization function (called once in main)
    static void initializeData() {
        // MATH Department (Roll Nos 1-8)
        StudentData temp_math[] = {
            {1, "Tom", 'B', {0}, 0, "N/A", 500.00}, {2, "Jerry", 'B', {0}, 0, "N/A", 0.00},
            {3, "Max", 'B', {0}, 0, "N/A", 300.00}, {4, "Leo", 'B', {0}, 0, "N/A", 0.00},
            {5, "Amy", 'G', {0}, 0, "N/A", 100.00}, {6, "Mia", 'G', {0}, 0, "N/A", 0.00},
            {7, "Sara", 'G', {0}, 0, "N/A", 200.00}, {8, "Kate", 'G', {0}, 0, "N/A", 0.00}
        };
        // PHYSICS Department (Roll Nos 11-18)
        StudentData temp_physics[] = {
            {11, "Ray", 'B', {0}, 0, "N/A", 0.00}, {12, "Zack", 'B', {0}, 0, "N/A", 150.00},
            {13, "Neil", 'B', {0}, 0, "N/A", 0.00}, {14, "Adam", 'B', {0}, 0, "N/A", 250.00},
            {15, "Eva", 'G', {0}, 0, "N/A", 0.00}, {16, "Rose", 'G', {0}, 0, "N/A", 400.00},
            {17, "Lily", 'G', {0}, 0, "N/A", 0.00}, {18, "Jade", 'G', {0}, 0, "N/A", 0.00}
        };
        // CS Department (Roll Nos 21-28)
        StudentData temp_cs[] = {
            {21, "Sam", 'B', {0}, 0, "N/A", 0.00}, {22, "Ben", 'B', {0}, 0, "N/A", 100.00},
            {23, "Cody", 'B', {0}, 0, "N/A", 0.00}, {24, "Dean", 'B', {0}, 0, "N/A", 200.00},
            {25, "Jenna", 'G', {0}, 0, "N/A", 0.00}, {26, "Kim", 'G', {0}, 0, "N/A", 350.00},
            {27, "Lisa", 'G', {0}, 0, "N/A", 0.00}, {28, "Maya", 'G', {0}, 0, "N/A", 0.00}
        };

        // Copy data into static members
        for (int i = 0; i < CLASS_SIZE; ++i) {
            mathStudents[i] = temp_math[i];
            physicsStudents[i] = temp_physics[i];
            csStudents[i] = temp_cs[i];
        }
    }

    // Helper to get student data based on department code
    static StudentData* getDeptArray(char deptCode) {
        if (deptCode == 'M') return mathStudents;
        if (deptCode == 'P') return physicsStudents;
        if (deptCode == 'C') return csStudents;
        return nullptr;
    }
};

// Define and initialize static members outside the class
StudentData CollegeData::mathStudents[CLASS_SIZE];
StudentData CollegeData::physicsStudents[CLASS_SIZE];
StudentData CollegeData::csStudents[CLASS_SIZE];


class AccountsClerkHead : public Person {
public:
    // Constructor (Strings passed by VALUE - removed &)
    // Removed all array pointers from arguments and member variables
    AccountsClerkHead(int i, string n, string p, string a)
        : Person(i, n, p, a) {}

    // Helper to print fine details
    void printFineDetails(const StudentData& student) const {
        if (student.feeDue > 0) {
            cout << "Fine Applicable: 5% of due amount." << endl;
            cout << "Total Payable: $" << fixed << setprecision(2) << student.feeDue * 1.05 << endl;
        } else {
            cout << "No outstanding fee. No fine applicable." << endl;
        }
    }

    // Function 1: Display Fee Status of Math Department Students
    void displayMathFeeStatus() const {
        cout << "\n=== MATH DEPARTMENT FEE STATUS ===" << endl;
        // Accessing the global static data directly
        for (int i = 0; i < CLASS_SIZE; ++i) {
            cout << "Roll No: " << CollegeData::mathStudents[i].rollNo
                 << ", Name: " << CollegeData::mathStudents[i].name
                 << ", Fee Due: $" << fixed << setprecision(2) << CollegeData::mathStudents[i].feeDue << endl;
            printFineDetails(CollegeData::mathStudents[i]);
        }
    }

    // Function 2: Display Fee Status of Physics Department Students
    void displayPhysicsFeeStatus() const {
        cout << "\n=== PHYSICS DEPARTMENT FEE STATUS ===" << endl;
        for (int i = 0; i < CLASS_SIZE; ++i) {
            cout << "Roll No: " << CollegeData::physicsStudents[i].rollNo
                 << ", Name: " << CollegeData::physicsStudents[i].name
                 << ", Fee Due: $" << fixed << setprecision(2) << CollegeData::physicsStudents[i].feeDue << endl;
            printFineDetails(CollegeData::physicsStudents[i]);
        }
    }

    // Function 3: Display Fee Status of CS Department Students
    void displayCSFeeStatus() const {
        cout << "\n=== CS DEPARTMENT FEE STATUS ===" << endl;
        for (int i = 0; i < CLASS_SIZE; ++i) {
            cout << "Roll No: " << CollegeData::csStudents[i].rollNo
                 << ", Name: " << CollegeData::csStudents[i].name
                 << ", Fee Due: $" << fixed << setprecision(2) << CollegeData::csStudents[i].feeDue << endl;
            printFineDetails(CollegeData::csStudents[i]);
        }
    }

    // Function 4: Update Fee Status
    void updateFeeStatus(int rollNo, double newDue, char deptCode) {
        StudentData* deptArray = CollegeData::getDeptArray(deptCode);

        if (!deptArray) {
            cout << "Invalid department code." << endl;
            return;
        }

        for (int i = 0; i < CLASS_SIZE; ++i) {
            if (deptArray[i].rollNo == rollNo) {
                deptArray[i].feeDue = newDue;
                cout << "\nFee status updated for Roll No " << rollNo << ". New due amount: $" << newDue << endl;
                return;
            }
        }
        cout << "Student with Roll No " << rollNo << " not found in department." << endl;
    }
};

// --- 2. Faculty Class (Inherits from Person) ---
class Faculty : public Person {
protected:
    string department;
    // Faculty must still use a pointer/reference to access and modify the shared static data
    StudentData* myStudents; 

public:
    // Constructor (Strings passed by VALUE - removed &)
    // We pass the base address of the static array here
    Faculty(int i, string n, string p, string a, string d, StudentData* s)
        : Person(i, n, p, a), department(d), myStudents(s) {}

    // Function 1: Mark Attendance
    void markAttendance(int rollNo, int checkIndex, int isPresent) {
        if (checkIndex < 0 || checkIndex >= 5) {
            cout << "Invalid attendance check index." << endl;
            return;
        }

        for (int i = 0; i < CLASS_SIZE; ++i) {
            if (myStudents[i].rollNo == rollNo) {
                myStudents[i].attendance[checkIndex] = isPresent;
                myStudents[i].totalAttendance = 0;
                for (int j = 0; j < 5; ++j) {
                    myStudents[i].totalAttendance += myStudents[i].attendance[j];
                }
                cout << "Attendance marked for " << myStudents[i].name << ". Total Present: " << myStudents[i].totalAttendance << "/5" << endl;
                return;
            }
        }
        cout << "Student with Roll No " << rollNo << " not found in " << department << "." << endl;
    }

    // Function 2: View Attendance
    void viewAttendance() const {
        cout << "\n=== " << department << " CLASS ATTENDANCE REPORT ===" << endl;
        for (int i = 0; i < CLASS_SIZE; ++i) {
            cout << "Roll No: " << myStudents[i].rollNo
                 << ", Name: " << myStudents[i].name
                 << ", Total Present: " << myStudents[i].totalAttendance << "/5" << endl;
        }
    }

    // Function 3: Assign Grades (String passed by VALUE - removed &)
    void assignGrade(int rollNo, string grade) {
        for (int i = 0; i < CLASS_SIZE; ++i) {
            if (myStudents[i].rollNo == rollNo) {
                myStudents[i].grade = grade;
                cout << "Grade '" << grade << "' assigned to " << myStudents[i].name << "." << endl;
                return;
            }
        }
        cout << "Student with Roll No " << rollNo << " not found." << endl;
    }

    // Function 4: View Grades
    void viewGrades() const {
        cout << "\n=== " << department << " CLASS GRADES ===" << endl;
        for (int i = 0; i < CLASS_SIZE; ++i) {
            cout << "Roll No: " << myStudents[i].rollNo
                 << ", Name: " << myStudents[i].name
                 << ", Grade: " << myStudents[i].grade << endl;
        }
    }
};

// --- 3. Student Class (Inherits from Person) ---
class Student : public Person {
private:
    StudentData* myData; // Pointer to this student's specific data in the array

public:
    // Constructor (Strings passed by VALUE - removed &)
    Student(int i, string n, string p, string a, StudentData* data)
        : Person(i, n, p, a), myData(data) {}

    // Function 1: See Own Attendance
    void seeAttendance() const {
        cout << "\n*** " << name << "'s Attendance ***" << endl;
        cout << "Total Present: " << myData->totalAttendance << "/5" << endl;
    }

    // Function 2: See Challan/Fee Details
    void seeFeeDetails() const {
        cout << "\n*** " << name << "'s Fee Details ***" << endl;
        cout << "Outstanding Fee Due: $" << fixed << setprecision(2) << myData->feeDue << endl;
        
        // Simple Fine Calculation Display (Challan Detail)
        if (myData->feeDue > 0) {
            cout << "Late Fee Fine: 5% = $" << fixed << setprecision(2) << myData->feeDue * 0.05 << endl;
            cout << "Total Payable: $" << fixed << setprecision(2) << myData->feeDue * 1.05 << endl;
        }
    }
    
    // Function 3: See Own Grade
    void seeGrade() const {
        cout << "\n*** " << name << "'s Grade ***" << endl;
        cout << "Course Grade: " << myData->grade << endl;
    }
};

// --- Main Execution and Initialization ---
int main() {
    // 1. Initialize Static College Data
    CollegeData::initializeData();

    // 2. Initialize Personnel
    
    // Accounts Clerk Head (No pointers used in member variables or constructor arguments)
    AccountsClerkHead clerk(
        1001, "Henry Ford", "0300-1111111", "Clerk HQ"
    );

    // Faculty Incharges (They must still use the base address of the array, which is a pointer,
    // to access and modify the static data.)
    Faculty mathIncharge(2001, "Dr. Calculus", "0300-2222222", "Math Dept", "Maths", CollegeData::mathStudents);
    Faculty physicsIncharge(2002, "Prof. Atom", "0300-3333333", "Physics Dept", "Physics", CollegeData::physicsStudents);
    Faculty csIncharge(2003, "Dr. Code", "0300-4444444", "CS Dept", "CS", CollegeData::csStudents);

    // One specific student (Pointers are necessary here to point to their record in the static array)
    Student tom(1, "Tom", "0300-5000000", "Math Student House", &CollegeData::mathStudents[0]);
    Student zack(12, "Zack", "0300-6000000", "Physics Student House", &CollegeData::physicsStudents[1]);


    // 3. Demonstration of Functions
    cout << "\n=================================================" << endl;
    cout << "         FACULTY (CLASS INCHARGE) ACTIONS" << endl;
    cout << "=================================================" << endl;
    
    mathIncharge.displayPersonalDetails();
    
    // Math Incharge marks attendance
    mathIncharge.markAttendance(1, 0, 1); // Tom is Present for Check 1
    mathIncharge.markAttendance(1, 1, 1); // Tom is Present for Check 2
    mathIncharge.markAttendance(2, 0, 1); // Jerry is Present for Check 1
    mathIncharge.viewAttendance();

    // Math Incharge assigns and views grades
    mathIncharge.assignGrade(1, "A+");
    mathIncharge.assignGrade(2, "B");
    mathIncharge.viewGrades();


    cout << "\n=================================================" << endl;
    cout << "         ACCOUNTS CLERK HEAD ACTIONS" << endl;
    cout << "=================================================" << endl;

    clerk.displayPersonalDetails();

    // Clerk views fee status of all departments
    clerk.displayMathFeeStatus();
    clerk.displayPhysicsFeeStatus();
    clerk.displayCSFeeStatus();
    
    // Clerk updates fee status (Tom pays partially)
    clerk.updateFeeStatus(1, 100.00, 'M'); 
    clerk.displayMathFeeStatus(); // Check the updated status


    cout << "\n=================================================" << endl;
    cout << "             STUDENT ACTIONS" << endl;
    cout << "=================================================" << endl;
    
    // Tom (Roll 1) actions
    tom.displayPersonalDetails();
    tom.seeAttendance();
    tom.seeGrade();
    tom.seeFeeDetails();

    cout << "\n---------------------------------" << endl;

    // Zack (Roll 12) actions
    zack.displayPersonalDetails();
    zack.seeFeeDetails(); // Zack has an initial due of $150.00


    return 0;
}