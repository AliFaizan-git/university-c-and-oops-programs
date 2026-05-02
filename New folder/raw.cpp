#include <iostream>
#include <string>
using namespace std;

// Parent class Person
class Person
{
protected:
    string name;
    string email;
    int age;
    string gender;

public:
    // Constructor
    Person(string n, string e, int a, string g)
    {
        this->name = n;
        this->email = e;
        this->age = a;
        this->gender = g;
    }
    void updateDetails(string n, string e, int a, string g)
    {
        this->name = n;
        this->email = e;
        this->age = a;
        this->gender = g;
    }

    // Getters
    string getName() { return name; }
    string getEmail() { return email; }
    int getAge() { return age; }
    string getGender() { return gender; }

    // Setters
    void setName(string n) { this->name = n; }
    void setEmail(string e) { this->email = e; }
    void setAge(int a) { this->age = a; }
    void setGender(string g) { this->gender = g; }

    // Display method
    void display()
    {
        cout << "Name: " << name << endl;
        cout << "Email: " << email << endl;
        cout << "Age: " << age << endl;
        cout << "Gender: " << gender << endl;
    }

    // Virtual method for tasks (can be overridden)
    virtual void showTasks()
    {
        cout << "General tasks: Attend meetings, complete assigned work." << endl;
    }
};

// Child class Manager
class Manager : public Person
{
private:
    string department;
    double salary;
    int yearsOfExperience;

public:
    // Constructor
    Manager(string n, string e, int a, string g, string dept, double sal, int exp)
        : Person(n, e, a, g)
    {
        this->department = dept;
        this->salary = sal;
        this->yearsOfExperience = exp;
    }

    // Getters
    string getDepartment() { return department; }
    double getSalary() { return salary; }
    int getYearsOfExperience() { return yearsOfExperience; }

    // Setters
    void setDepartment(string dept) { this->department = dept; }
    void setSalary(double sal) { this->salary = sal; }
    void setYearsOfExperience(int exp) { this->yearsOfExperience = exp; }

    // Display method (overrides base class)
    void display()
    {
        Person::display();
        cout << "Department: " << department << endl;
        cout << "Salary: $" << salary << endl;
        cout << "Years of Experience: " << yearsOfExperience << endl;
    }

    // Override showTasks
    void showTasks() override
    {
        cout << "Manager Tasks: Oversee team performance, conduct reviews, plan department strategies." << endl;
    }
};

// Child class TeamLeader
class TeamLeader : public Person
{
private:
    string teamName;
    string project;
    double salary;

public:
    // Constructor
    TeamLeader(string n, string e, int a, string g, string tName, string proj, double sal)
        : Person(n, e, a, g)
    {
        this->teamName = tName;
        this->project = proj;
        this->salary = sal;
    }

    // Getters
    string getTeamName() { return teamName; }
    string getProject() { return project; }
    double getSalary() { return salary; }

    // Setters
    void setTeamName(string tName) { this->teamName = tName; }
    void setProject(string proj) { this->project = proj; }
    void setSalary(double sal) { this->salary = sal; }

    // Display method
    void display()
    {
        Person::display();
        cout << "Team Name: " << teamName << endl;
        cout << "Project: " << project << endl;
        cout << "Salary: $" << salary << endl;
    }

    // Override showTasks
    void showTasks() override
    {
        cout << "Team Leader Tasks: Coordinate team activities, monitor project progress, assign tasks to team members." << endl;
    }
};

// Child class Employee
class Employee : public Person
{
private:
    string role; // e.g., "Designer", "Senior Programmer", etc.
    string skills;
    double salary;

public:
    // Constructor
    Employee(string n, string e, int a, string g, string r, string sk, double sal)
        : Person(n, e, a, g)
    {
        this->role = r;
        this->skills = sk;
        this->salary = sal;
    }

    // Getters
    string getRole() { return role; }
    string getSkills() { return skills; }
    double getSalary() { return salary; }

    // Setters
    void setRole(string r) { this->role = r; }
    void setSkills(string sk) { this->skills = sk; }
    void setSalary(double sal) { this->salary = sal; }

    // Display method
    void display()
    {
        Person::display();
        cout << "Role: " << role << endl;
        cout << "Skills: " << skills << endl;
        cout << "Salary: $" << salary << endl;
    }

    // Override showTasks based on role
    void showTasks() override
    {
        if (role == "Designer")
        {
            cout << "Designer Tasks: Create UI/UX designs, collaborate with developers, review design prototypes." << endl;
        }
        else if (role == "Senior Programmer")
        {
            cout << "Senior Programmer Tasks: Write complex code, mentor junior programmers, debug critical issues." << endl;
        }
        else if (role == "Junior Programmer")
        {
            cout << "Junior Programmer Tasks: Implement basic features, learn new technologies, assist in testing." << endl;
        }
        else if (role == "Database Manager")
        {
            cout << "Database Manager Tasks: Manage database schemas, optimize queries, ensure data security." << endl;
        }
        else
        {
            cout << "Employee Tasks: Perform role-specific duties, attend training, contribute to projects." << endl;
        }
    }
};

void loginFunction()
{
    int choice;
    cout << "\t\t\t\t----------WELCOME TO EMPLOYEE MANAGEMENT SYSTEM----------" << endl;
    cout << "SELECT YOUR ROLE:\n1. MANAGER\n2. TEAM LEADER\n3. EMPLOYEE\n";
    cin >> choice;

    string id;
    bool loginSuccessful = false;
    string roleType = "";

    if (choice == 1)
    {
        // Manager login
        cout << "Enter Manager ID: ";
        cin >> id;
        if (id == "MAN001")
        { // Predefined unique ID for Manager
            loginSuccessful = true;
            roleType = "Manager";
            cout << "Manager login successful!" << endl;
        }
        else
        {
            cout << "Invalid Manager ID." << endl;
        }
    }
    else if (choice == 2)
    {
        // Team Leader login
        cout << "Enter Team Leader ID: ";
        cin >> id;
        if (id == "TL001")
        { // Predefined unique ID for Team Leader
            loginSuccessful = true;
            roleType = "Team Leader";
            cout << "Team Leader login successful!" << endl;
        }
        else
        {
            cout << "Invalid Team Leader ID." << endl;
        }
    }
    else if (choice == 3)
    {
        // Employee login - first select sub-role
        int subChoice;
        cout << "SELECT YOUR ROLE:\n1. DESIGNER\n2. SENIOR PROGRAMMER\n3. JUNIOR PROGRAMMER\n4. DATABASE MANAGER\n";
        cin >> subChoice;

        cout << "Enter Employee ID: ";
        cin >> id;

        if (subChoice == 1 && id == "DES001")
        { // Designer ID
            loginSuccessful = true;
            roleType = "Designer";
            cout << "Designer login successful!" << endl;
        }
        else if (subChoice == 2 && id == "SP001")
        { // Senior Programmer ID
            loginSuccessful = true;
            roleType = "Senior Programmer";
            cout << "Senior Programmer login successful!" << endl;
        }
        else if (subChoice == 3 && id == "JP001")
        { // Junior Programmer ID
            loginSuccessful = true;
            roleType = "Junior Programmer";
            cout << "Junior Programmer login successful!" << endl;
        }
        else if (subChoice == 4 && id == "DM001")
        { // Database Manager ID
            loginSuccessful = true;
            roleType = "Database Manager";
            cout << "Database Manager login successful!" << endl;
        }
        else
        {
            cout << "Invalid Employee ID or role selection." << endl;
        }
    }
    else
    {
        cout << "Invalid choice. Please select 1, 2, or 3." << endl;
    }

    if (loginSuccessful)
    {
        // Create object based on role with predefined details
        if (roleType == "Manager")
        {
            // Predefined details for Manager
            Manager mgr("M.ISRAR", "ISRAR@company.com", 26, "Male", "IT", 100000.0, 6);
            // Predefined team members
            TeamLeader tl("M.ALI", "ALI@company.com", 21, "MALE", "Dev Team", "Project Alpha", 180000.0);
            Employee emp1("AYESHA", "ayesha@company.com", 19, "Female", "Designer", "UI/UX Design", 60000.0);
            Employee emp2("HUZAIFA", "huzaifa@company.com", 20, "Male", "Senior Programmer", "C++, Java", 90000.0);
            Employee emp3("AHMAD", "ahmad@company.com", 21, "Male", "Junior Programmer", "Python, HTML", 70000.0);
            Employee emp4("HANIA", "hani@company.com", 24, "Female", "Database Manager", "SQL, MySQL", 75000.0);

            // Menu loop
            int menuChoice;
            do
            {
                cout << "\nChoose an option:\n1. See Manager Details\n2. See Manager Tasks\n3. See Team Details\n4. Update Team Leader\n5. Update Team Members\n6. Exit\n";
                cin >> menuChoice;
                if (menuChoice == 1)
                {
                    cout << "\n--- Manager Details ---" << endl;
                    mgr.display();
                }
                else if (menuChoice == 2)
                {
                    cout << "\n--- Manager Tasks ---" << endl;
                    mgr.showTasks();
                }
                else if (menuChoice == 3)
                {
                    cout << "\n--- Team Details ---" << endl;
                    cout << "Team Leader:" << endl;
                    tl.display();
                    cout << "\nDesigner:" << endl;
                    emp1.display();
                    cout << "\nSenior Programmer:" << endl;
                    emp2.display();
                    cout << "\nJunior Programmer:" << endl;
                    emp3.display();
                    cout << "\nDatabase Manager:" << endl;
                    emp4.display();
                }
                else if (menuChoice == 4)
                {
                    cout << "\n--- Update Team Leader ---" << endl;
                    string newName, newEmail, newGender, newTeamName, newProject;
                    int newAge;
                    double newSalary;
                    cout << "Enter new name: ";
                    cin.ignore();
                    getline(cin, newName);
                    cout << "Enter new email: ";
                    getline(cin, newEmail);
                    cout << "Enter new age: ";
                    cin >> newAge;
                    cout << "Enter new gender: ";
                    cin >> newGender;
                    cout << "Enter new team name: ";
                    cin >> newTeamName;
                    cout << "Enter new project: ";
                    cin >> newProject;
                    cout << "Enter new salary: ";
                    cin >> newSalary;
                    tl.updateDetails(newName, newEmail, newAge, newGender);
                    tl.setTeamName(newTeamName);
                    tl.setProject(newProject);
                    tl.setSalary(newSalary);
                    cout << "Team Leader updated successfully!" << endl;
                }
                else if (menuChoice == 5)
                {
                    cout << "\n--- Update Team Members ---" << endl;
                    cout << "Select member to update:\n1. Designer\n2. Senior Programmer\n3. Junior Programmer\n4. Database Manager\n";
                    int memberChoice;
                    cin >> memberChoice;
                    if (memberChoice == 1)
                    {
                        string newName, newEmail, newGender, newSkills;
                        int newAge;
                        double newSalary;
                        cout << "Enter new name: ";
                        cin.ignore();
                        getline(cin, newName);
                        cout << "Enter new email: ";
                        getline(cin, newEmail);
                        cout << "Enter new age: ";
                        cin >> newAge;
                        cout << "Enter new gender: ";
                        cin >> newGender;
                        cout << "Enter new skills: ";
                        cin >> newSkills;
                        cout << "Enter new salary: ";
                        cin >> newSalary;
                        emp1.updateDetails(newName, newEmail, newAge, newGender);
                        emp1.setSkills(newSkills);
                        emp1.setSalary(newSalary);
                        cout << "Designer updated successfully!" << endl;
                    }
                    else if (memberChoice == 2)
                    {
                        // Similar for Senior Programmer
                        string newName, newEmail, newGender, newSkills;
                        int newAge;
                        double newSalary;
                        cout << "Enter new name: ";
                        cin.ignore();
                        getline(cin, newName);
                        cout << "Enter new email: ";
                        getline(cin, newEmail);
                        cout << "Enter new age: ";
                        cin >> newAge;
                        cout << "Enter new gender: ";
                        cin >> newGender;
                        cout << "Enter new skills: ";
                        cin >> newSkills;
                        cout << "Enter new salary: ";
                        cin >> newSalary;
                        emp2.updateDetails(newName, newEmail, newAge, newGender);
                        emp2.setSkills(newSkills);
                        emp2.setSalary(newSalary);
                        cout << "Senior Programmer updated successfully!" << endl;
                    }
                    else if (memberChoice == 3)
                    {
                        // Similar for Junior Programmer
                        string newName, newEmail, newGender, newSkills;
                        int newAge;
                        double newSalary;
                        cout << "Enter new name: ";
                        cin.ignore();
                        getline(cin, newName);
                        cout << "Enter new email: ";
                        getline(cin, newEmail);
                        cout << "Enter new age: ";
                        cin >> newAge;
                        cout << "Enter new gender: ";
                        cin >> newGender;
                        cout << "Enter new skills: ";
                        cin >> newSkills;
                        cout << "Enter new salary: ";
                        cin >> newSalary;
                        emp3.updateDetails(newName, newEmail, newAge, newGender);
                        emp3.setSkills(newSkills);
                        emp3.setSalary(newSalary);
                        cout << "Junior Programmer updated successfully!" << endl;
                    }
                    else if (memberChoice == 4)
                    {
                        // Similar for Database Manager
                        string newName, newEmail, newGender, newSkills;
                        int newAge;
                        double newSalary;
                        cout << "Enter new name: ";
                        cin.ignore();
                        getline(cin, newName);
                        cout << "Enter new email: ";
                        getline(cin, newEmail);
                        cout << "Enter new age: ";
                        cin >> newAge;
                        cout << "Enter new gender: ";
                        cin >> newGender;
                        cout << "Enter new skills: ";
                        cin >> newSkills;
                        cout << "Enter new salary: ";
                        cin >> newSalary;
                        emp4.updateDetails(newName, newEmail, newAge, newGender);
                        emp4.setSkills(newSkills);
                        emp4.setSalary(newSalary);
                        cout << "Database Manager updated successfully!" << endl;
                    }
                    else
                    {
                        cout << "Invalid member choice." << endl;
                    }
                }
                else if (menuChoice == 6)
                {
                    cout << "Exiting..." << endl;
                }
                else
                {
                    cout << "Invalid choice. Try again." << endl;
                }
            } while (menuChoice != 6);
        }
        else if (roleType == "Team Leader")
        {
            // Predefined details for Team Leader
            TeamLeader tl("M.ALI", "ALI@company.com", 21, "MALE", "Dev Team", "Project Alpha", 180000.0);
            // Predefined team members
            Employee emp1("AYESHA", "ayesha@company.com", 19, "Female", "Designer", "UI/UX Design", 60000.0);
            Employee emp2("HUZAIFA", "huzaifa@company.com", 20, "Male", "Senior Programmer", "C++, Java", 90000.0);
            Employee emp3("AHMAD", "ahmad@company.com", 21, "Male", "Junior Programmer", "Python, HTML", 70000.0);
            Employee emp4("HANIA", "hani@company.com", 24, "Female", "Database Manager", "SQL, MySQL", 75000.0);

            // Menu loop
            int menuChoice;
            do
            {
                cout << "\nChoose an option:\n1. See Team Leader Details\n2. See Team Leader Tasks\n3. See Team Members Details\n4. Update Team Members\n5. Exit\n";
                cin >> menuChoice;
                if (menuChoice == 1)
                {
                    cout << "\n--- Team Leader Details ---" << endl;
                    tl.display();
                }
                else if (menuChoice == 2)
                {
                    cout << "\n--- Team Leader Tasks ---" << endl;
                    tl.showTasks();
                }
                else if (menuChoice == 3)
                {
                    cout << "\n--- Team Members Details ---" << endl;
                    cout << "Designer:" << endl;
                    emp1.display();
                    cout << "\nSenior Programmer:" << endl;
                    emp2.display();
                    cout << "\nJunior Programmer:" << endl;
                    emp3.display();
                    cout << "\nDatabase Manager:" << endl;
                    emp4.display();
                }
                else if (menuChoice == 4)
                {
                    cout << "\n--- Update Team Members ---" << endl;
                    cout << "Select member to update:\n1. Designer\n2. Senior Programmer\n3. Junior Programmer\n4. Database Manager\n";
                    int memberChoice;
                    cin >> memberChoice;
                    if (memberChoice == 1)
                    {
                        string newName, newEmail, newGender, newSkills;
                        int newAge;
                        double newSalary;
                        cout << "Enter new name: ";
                        cin.ignore();
                        getline(cin, newName);
                        cout << "Enter new email: ";
                        getline(cin, newEmail);
                        cout << "Enter new age: ";
                        cin >> newAge;
                        cout << "Enter new gender: ";
                        cin >> newGender;
                        cout << "Enter new skills: ";
                        cin >> newSkills;
                        cout << "Enter new salary: ";
                        cin >> newSalary;
                        emp1.updateDetails(newName, newEmail, newAge, newGender);
                        emp1.setSkills(newSkills);
                        emp1.setSalary(newSalary);
                        cout << "Designer updated successfully!" << endl;
                    }
                    else if (memberChoice == 2)
                    {
                        // Similar for Senior Programmer
                        string newName, newEmail, newGender, newSkills;
                        int newAge;
                        double newSalary;
                        cout << "Enter new name: ";
                        cin.ignore();
                        getline(cin, newName);
                        cout << "Enter new email: ";
                        getline(cin, newEmail);
                        cout << "Enter new age: ";
                        cin >> newAge;
                        cout << "Enter new gender: ";
                        cin >> newGender;
                        cout << "Enter new skills: ";
                        cin >> newSkills;
                        cout << "Enter new salary: ";
                        cin >> newSalary;
                        emp2.updateDetails(newName, newEmail, newAge, newGender);
                        emp2.setSkills(newSkills);
                        emp2.setSalary(newSalary);
                        cout << "Senior Programmer updated successfully!" << endl;
                    }
                    else if (memberChoice == 3)
                    {
                        // Similar for Junior Programmer
                        string newName, newEmail, newGender, newSkills;
                        int newAge;
                        double newSalary;
                        cout << "Enter new name: ";
                        cin.ignore();
                        getline(cin, newName);
                        cout << "Enter new email: ";
                        getline(cin, newEmail);
                        cout << "Enter new age: ";
                        cin >> newAge;
                        cout << "Enter new gender: ";
                        cin >> newGender;
                        cout << "Enter new skills: ";
                        cin >> newSkills;
                        cout << "Enter new salary: ";
                        cin >> newSalary;
                        emp3.updateDetails(newName, newEmail, newAge, newGender);
                        emp3.setSkills(newSkills);
                        emp3.setSalary(newSalary);
                        cout << "Junior Programmer updated successfully!" << endl;
                    }
                    else if (memberChoice == 4)
                    {
                        // Similar for Database Manager
                        string newName, newEmail, newGender, newSkills;
                        int newAge;
                        double newSalary;
                        cout << "Enter new name: ";
                        cin.ignore();
                        getline(cin, newName);
                        cout << "Enter new email: ";
                        getline(cin, newEmail);
                        cout << "Enter new age: ";
                        cin >> newAge;
                        cout << "Enter new gender: ";
                        cin >> newGender;
                        cout << "Enter new skills: ";
                        cin >> newSkills;
                        cout << "Enter new salary: ";
                        cin >> newSalary;
                        emp4.updateDetails(newName, newEmail, newAge, newGender);
                        emp4.setSkills(newSkills);
                        emp4.setSalary(newSalary);
                        cout << "Database Manager updated successfully!" << endl;
                    }
                    else
                    {
                        cout << "Invalid member choice." << endl;
                    }
                }
                else if (menuChoice == 5)
                {
                    cout << "Exiting..." << endl;
                }
                else
                {
                    cout << "Invalid choice. Try again." << endl;
                }
            } while (menuChoice != 5);
        }
        else if (roleType == "Designer")
        {
            // Predefined details for Designer
            Employee emp("AYESHA", "ayesha@company.com", 19, "Female", "Designer", "UI/UX Design", 60000.0);

            // Menu loop
            int menuChoice;
            do
            {
                cout << "\nChoose an option:\n1. See Designer Details\n2. See Designer Tasks\n3. Exit\n";
                cin >> menuChoice;
                if (menuChoice == 1)
                {
                    cout << "\n--- Designer Details ---" << endl;
                    emp.display();
                }
                else if (menuChoice == 2)
                {
                    cout << "\n--- Designer Tasks ---" << endl;
                    emp.showTasks();
                }
                else if (menuChoice == 3)
                {
                    cout << "Exiting..." << endl;
                }
                else
                {
                    cout << "Invalid choice. Try again." << endl;
                }
            } while (menuChoice != 3);
        }
        else if (roleType == "Senior Programmer")
        {
            // Predefined details for Senior Programmer
            Employee emp("HUZAIFA", "huzaifa@company.com", 20, "Male", "Senior Programmer", "C++, Java", 90000.0);

            // Menu loop
            int menuChoice;
            do
            {
                cout << "\nChoose an option:\n1. See Senior Programmer Details\n2. See Senior Programmer Tasks\n3. Exit\n";
                cin >> menuChoice;
                if (menuChoice == 1)
                {
                    cout << "\n--- Senior Programmer Details ---" << endl;
                    emp.display();
                }
                else if (menuChoice == 2)
                {
                    cout << "\n--- Senior Programmer Tasks ---" << endl;
                    emp.showTasks();
                }
                else if (menuChoice == 3)
                {
                    cout << "Exiting..." << endl;
                }
                else
                {
                    cout << "Invalid choice. Try again." << endl;
                }
            } while (menuChoice != 3);
        }
        else if (roleType == "Junior Programmer")
        {
            // Predefined details for Junior Programmer
            Employee emp("AHMAD", "ahmad@company.com", 21, "Male", "Junior Programmer", "Python, HTML", 70000.0);

            // Menu loop
            int menuChoice;
            do
            {
                cout << "\nChoose an option:\n1. See Junior Programmer Details\n2. See Junior Programmer Tasks\n3. Exit\n";
                cin >> menuChoice;
                if (menuChoice == 1)
                {
                    cout << "\n--- Junior Programmer Details ---" << endl;
                    emp.display();
                }
                else if (menuChoice == 2)
                {
                    cout << "\n--- Junior Programmer Tasks ---" << endl;
                    emp.showTasks();
                }
                else if (menuChoice == 3)
                {
                    cout << "Exiting..." << endl;
                }
                else
                {
                    cout << "Invalid choice. Try again." << endl;
                }
            } while (menuChoice != 3);
        }
        else if (roleType == "Database Manager")
        {
            // Predefined details for Database Manager
            Employee emp("HANIA", "hani@company.com", 24, "Female", "Database Manager", "SQL, MySQL", 75000.0);

            // Menu loop
            int menuChoice;
            do
            {
                cout << "\nChoose an option:\n1. See Database Manager Details\n2. See Database Manager Tasks\n3. Exit\n";
                cin >> menuChoice;
                if (menuChoice == 1)
                {
                    cout << "\n--- Database Manager Details ---" << endl;
                    emp.display();
                }
                else if (menuChoice == 2)
                {
                    cout << "\n--- Database Manager Tasks ---" << endl;
                    emp.showTasks();
                }
                else if (menuChoice == 3)
                {
                    cout << "Exiting..." << endl;
                }
                else
                {
                    cout << "Invalid choice. Try again." << endl;
                }
            } while (menuChoice != 3);
        }
    }
}

int main()
{
    loginFunction();
    return 0;
}