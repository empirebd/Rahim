#include <iostream>
#include <string>
using namespace std;

class Student {
    private:
    int studentID;
    string studentName;
    double studentCgpa;

    public:   // <-- age private chilo, eita public hobe
    void setStudentId(int studentID) {
        this->studentID = studentID;
    }
    void setStudentName(string studentName) {
        this->studentName = studentName;
    }
    void setStudentCgpa(double studentCgpa) {
        this->studentCgpa = studentCgpa;
    }

    int getStudentId() {
        return studentID;
    }
    string getStudentName() {
        return studentName;
    }
    double getStudentCgpa() {
        return studentCgpa;
    }
};
int main() {
    Student s1;   // <-- age student chilo, eita Student hobe
    s1.setStudentId(306);
    s1.setStudentName("Rahim");
    s1.setStudentCgpa(3.75);
    cout << "student ID: " << s1.getStudentId() << endl;
    cout << "student Name: " << s1.getStudentName() << endl;
    cout << "student CGPA: " << s1.getStudentCgpa() << endl;
    return 0;
}