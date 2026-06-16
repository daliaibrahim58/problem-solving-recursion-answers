#include <iostream>
#include <vector>
using namespace std;

class Student {
private:
    string name;
    int rollNumber;

public:
    // Constructor
    Student(string n, int r) {
        name = n;
        rollNumber = r;
    }

    // Display student information
    void display() const {
        cout << "Name: " << name << ", Roll Number: " << rollNumber << endl;
    }
};

// Function to add student to the list
void addStudent(vector<Student>& students, const Student& s) {
    students.push_back(s);
}

int main() {
    vector<Student> students;

    // Create student objects
    Student s1("Ali", 101);
    Student s2("Sara", 102);

    // Add students
    addStudent(students, s1);
    addStudent(students, s2);

    // Display all students
    cout << "Student Records:\n";
    for (const Student& s : students) {
        s.display();
    }

    return 0;
}
