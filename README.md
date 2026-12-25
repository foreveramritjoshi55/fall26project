# Fall 2026 C++ Projects

C++ learning projects by Amrit Joshi, a computer science student at South Dakota State University preparing for software engineering internships.

| Project | Focus | Demo |
| --- | --- | --- |
| [TraceForge V1.0](TraceForge/traceforge.cpp) | Singly linked lists and dynamic memory | [Sample run](TraceForge/DEMO.md) |
| [Student GPA Record System](Student-GPA-Record-System/main.cpp) | Structures, vectors, input validation, and file output | [Sample run](Student-GPA-Record-System/DEMO.md) |

## TraceForge V1.0

A console event tracker implemented with a singly linked list.

Features:
- Add an event with an ID and action description.
- Display all events and search by ID.
- Delete individual events or clear the list.
- Release allocated nodes when exiting.

### Build and run

From the repository root, using a C++17 compiler:

```sh
g++ -std=c++17 -Wall -Wextra -Wpedantic TraceForge/traceforge.cpp -o TraceForge/traceforge
```

On Windows PowerShell:

```powershell
.\TraceForge\traceforge.exe
```

On Linux or macOS:

```sh
./TraceForge/traceforge
```

### Current limitations

Event ID input needs validation, duplicate IDs are allowed, and events are not saved between runs. End-of-input handling also needs improvement. Appending an event takes O(n) time.

### Planned V2.0 work

Improve input handling; prevent duplicate IDs; add a tail pointer, timestamps, severity levels, updates, filters, statistics, CSV persistence, modular source files, CMake, and automated tests.

V2.0 development is in progress. The features above are planned and are not part of V1.0.

## Student GPA Record System

A console program for entering student and course records, calculating semester GPA, displaying reports, and saving records to `students.txt`. Uses structures, vectors, functions, input validation, and file output.

### Build and run

From the repository root:

```sh
g++ -std=c++17 -Wall -Wextra -Wpedantic Student-GPA-Record-System/main.cpp -o Student-GPA-Record-System/student-gpa
```

On Windows PowerShell:

```powershell
.\Student-GPA-Record-System\student-gpa.exe
```

On Linux or macOS:

```sh
./Student-GPA-Record-System/student-gpa
```

The output file `students.txt` is written in the directory from which you run the program. Use sample student data when demonstrating this project.
