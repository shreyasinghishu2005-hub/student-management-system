#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

class Student {
private:
    int id;
    string name;
    double gpa;
    string major;

public:
    Student(int id, string name, double gpa, string major)
        : id(id), name(name), gpa(gpa), major(major) {}

    int getId() const { return id; }
    string getName() const { return name; }
    double getGpa() const { return gpa; }
    string getMajor() const { return major; }

    void setGpa(double newGpa) { gpa = newGpa; }
    void setMajor(string newMajor) { major = newMajor; }

    void display() const {
        cout << "ID: " << id << " | Name: " << name 
             << " | GPA: " << gpa << " | Major: " << major << endl;
    }
};

class StudentManagementSystem {
private:
    vector<Student> students;

public:
    void addStudent(int id, string name, double gpa, string major) {
        students.push_back(Student(id, name, gpa, major));
        cout << "Student added successfully!" << endl;
    }

    void removeStudent(int id) {
        auto it = find_if(students.begin(), students.end(),
                         [id](const Student& s) { return s.getId() == id; });
        if (it != students.end()) {
            students.erase(it);
            cout << "Student removed!" << endl;
        } else {
            cout << "Student not found!" << endl;
        }
    }

    void displayAllStudents() const {
        if (students.empty()) {
            cout << "No students in the system!" << endl;
            return;
        }
        for (const auto& student : students) {
            student.display();
        }
    }

    void searchStudent(int id) const {
        auto it = find_if(students.begin(), students.end(),
                         [id](const Student& s) { return s.getId() == id; });
        if (it != students.end()) {
            it->display();
        } else {
            cout << "Student not found!" << endl;
        }
    }
};

int main() {
    StudentManagementSystem sms;
    
    sms.addStudent(101, "Alice", 3.8, "Computer Science");
    sms.addStudent(102, "Bob", 3.6, "Engineering");
    sms.addStudent(103, "Carol", 3.9, "Mathematics");
    
    cout << "\n--- All Students ---" << endl;
    sms.displayAllStudents();
    
    cout << "\n--- Search Student ---" << endl;
    sms.searchStudent(102);
    
    cout << "\n--- Remove Student ---" << endl;
    sms.removeStudent(101);
    sms.displayAllStudents();
    
    return 0;
}