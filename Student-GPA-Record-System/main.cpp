/*
Project: Student GPA Record System
Version: 3.0 - Structures, Vectors, and Modular Programming

Description:
Calculates a student's semester GPA based on course
credits and letter grades using reusable functions.

Concepts Used:
Functions, parameters, references, return values,
loops, conditional statements, and input validation.
*/

#include <iostream>
#include <string>
#include <iomanip>
#include <vector>
#include <sstream>
#include <limits>
#include <fstream>
using namespace std;
// create  the course structure
struct course
{
    string course_name;
    int credits;
    char grade;
    double grade_point;
};
// create a student struct
struct Student
{
    string student_name;
    string student_id;
    vector<course> courses;
    int no_of_course;
    int total_credits;
    double total_points;
    double gpa;
};
// Collect the student information using the reference parameter in a function

bool readRequiredText(string &text)
{
    return static_cast<bool>(getline(cin, text)) &&
           text.find_first_not_of(" \t\r\n\v\f") != string::npos;
}

bool getStudentInfo(string &student_name, string &student_id)
{
    cout << "Enter the name of student: ";
    if (!readRequiredText(student_name))
    {
        cout << "Invalid student name!" << endl;
        return false;
    }
    cout << "Enter the student ID: ";
    if (!readRequiredText(student_id))
    {
        cout << "Invalid student ID!" << endl;
        return false;
    }
    return true;
}
// Read exactly one positive integer from a complete input line.
bool readPositiveInteger(int &number)
{
    string line;
    if (!getline(cin, line))
    {
        return false;
    }
    istringstream input(line);
    int value{};
    if (!(input >> value) || value <= 0)
    {
        return false;
    }
    input >> ws;
    if (!input.eof())
    {
        return false;
    }
    number = value;
    return true;
}
// Convert the letter grade into  numerical grade value
double convertGrade(char grade)
{

    if (grade == 'A')
    {
        return 4.0;
    }
    else if (grade == 'B')
    {
        return 3.0;
    }
    else if (grade == 'C')
    {
        return 2.0;
    }
    else if (grade == 'D')
    {
        return 1.0;
    }
    else if (grade == 'F')
    {
        return 0.0;
    }
    else
    {
        return -1.0;
    }
}
// Calculate the gpa
double calculateGPA(double total_points, int total_credits)
{
    if (total_credits <= 0)
    {
        return -1.0; // Invalid GPA: division requires positive credits.
    }
    return total_points / total_credits;
}

// Display function to print the student report

void displayReport(const string &student_name, const string &student_id, int no_of_course, int total_credits, double gpa)
{
    cout << endl;
    cout << "============ Student GPA Record ================= " << endl;
    cout << "Student Name: " << student_name << endl;
    cout << "Student ID: " << student_id << endl;
    cout << "Total Courses: " << no_of_course << endl;
    cout << "Total Credits: " << total_credits << endl;
    cout << "Final GPA: " << fixed << setprecision(2) << gpa << endl;
}
void displayCourses(const vector<course> &courses)
{

    // display all stored courses
    for (size_t i = 0; i < courses.size(); i++)
    {
        cout << "Course: " << courses[i].course_name << endl;
        cout << "Credits: " << courses[i].credits << endl;
        cout << "Grade: " << courses[i].grade << endl;
        cout << "Grade Point: " << courses[i].grade_point << endl;
    }
}
int main()

{
    // create a vector to store multiple student record
    vector<Student> students;
    // store the no of students
    int no_of_students = 0;
    // ASk the number of students
    cout << "Enter the number of students: ";
    if (!readPositiveInteger(no_of_students))
    {
        cout << "Invalid number of Students!" << endl;
        return 1;
    }
    // process each student
    for (int j = 0; j < no_of_students; j++)
    {
        // create a student record
        Student S{};
        // Collect the student information
        if (!getStudentInfo(S.student_name, S.student_id))
        {
            return 1;
        }
        // Ask the number of courses
        cout << "Enter the number of the course you are taking this semester: ";
        // Valid the number of courses
        if (!readPositiveInteger(S.no_of_course))
        {
            cout << "Invalid number of courses!" << endl;
            return 1;
        }
        // Loop for processing the each course individually
        for (int i = 0; i < S.no_of_course; i++)
        {
            course C{};
            cout << "\n===================== Course " << i + 1 << " ==================" << endl;

            cout << "Enter the course name: ";
            if (!readRequiredText(C.course_name))
            {
                cout << "Invalid course name!" << endl;
                return 1;
            }
            // collect and validate the credits
            cout << "Enter the course credits: ";
            if (!readPositiveInteger(C.credits))
            {
                cout << "Invalid credits!" << endl;
                return 1;
            }
            // collect and  validate the letter grade
            cout << "Enter letter grade: ";
            string grade_line;
            if (!getline(cin, grade_line))
            {
                cout << "Invalid Grade!" << endl;
                return 1;
            }
            istringstream grade_input(grade_line);
            string grade_text;
            grade_input >> grade_text;
            grade_input >> ws;
            if (grade_text.size() != 1 || !grade_input.eof())
            {
                cout << "Invalid Grade! Enter A, B, C, D, or F." << endl;
                return 1;
            }
            C.grade = grade_text[0];
            C.grade_point = convertGrade(C.grade);
            if (C.grade_point < 0)
            {
                cout << "Invalid GradePoint!" << endl;
                return 1;
            }
            // Check before addition to prevent signed integer overflow.
            if (C.credits > numeric_limits<int>::max() - S.total_credits)
            {
                cout << "Invalid total credits: integer limit exceeded!" << endl;
                return 1;
            }
            // calculate the totals credit and points
            S.total_credits += C.credits;
            S.total_points += C.credits * C.grade_point;
            S.courses.push_back(C);
        }
        // calculate the final gpa
        S.gpa = calculateGPA(S.total_points, S.total_credits);
        if (S.gpa < 0)
        {
            cout << "Invalid total credits: cannot calculate GPA!" << endl;
            return 1;
        }
        students.push_back(S);
    }
    // traverse a;; the stored student records
    for (size_t j = 0; j < students.size(); j++)
    {
        // display the current student's GPA report
        displayReport(students[j].student_name,
                      students[j].student_id,
                      students[j].no_of_course,
                      students[j].total_credits,
                      students[j].gpa);
        // Display all courses of the current student
        displayCourses(students[j].courses);
    }
    // create and open a file to save student records
    ofstream file("students.txt");
    if (!file.is_open())
    {
        cout << "Unable to open the file !" << endl;
        return 1;
    }

    // write the total number of students to the file
    file << students.size() << endl;
    // Traverse all students to save their records
    for (size_t j = 0; j < students.size(); j++)
    {
        // Write the student's name to the file
        file << students[j].student_name << endl;
        file << students[j].student_id << endl;
        file << students[j].no_of_course << endl;
        // Traverse all courses of the current student
        for (size_t i = 0; i < students[j].courses.size(); i++)
        {
            file << students[j].courses[i].course_name << endl;
            file << students[j].courses[i].credits << endl;
            file << students[j].courses[i].grade << endl;
        }
    }
    // close the file after writing all students records
    file.close();

    return 0;
}