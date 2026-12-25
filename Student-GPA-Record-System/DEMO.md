# Student GPA Record System sample run

This example was checked against the current program. All student details are fictional.

## Input

Enter one student with two three-credit courses, graded A and B:

```text
1
Sample Student
DEMO001
2
Programming
3
A
Calculus
3
B
```

## Output excerpt

```text
============ Student GPA Record =================
Student Name: Sample Student
Student ID: DEMO001
Total Courses: 2
Total Credits: 6
Final GPA: 3.50
```

The program also prints each course's details and writes the student and course records to `students.txt` in the working directory. That generated file is excluded from Git.

## How the result is calculated

The program assigns 4 points to A and 3 points to B. The weighted GPA is `(3 * 4 + 3 * 3) / (3 + 3) = 3.50`.

This is a learning program using its own A/B/C/D/F grade mapping, not an official university GPA calculator.
