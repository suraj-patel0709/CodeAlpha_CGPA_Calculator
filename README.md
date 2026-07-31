# CGPA Calculator

A simple command-line C++ program to calculate semester GPA and overall CGPA based on course grades and credit hours.

## Features

- Calculates **Semester GPA** based on grades (4.0 scale) and credit hours entered by the user
- Displays a clean, formatted summary table of all courses, grades, credit hours, and grade points
- Optionally computes **Overall CGPA** by combining the current semester's results with a previous CGPA record
- Input validation for:
  - Number of courses (must be greater than 0)
  - Grades (must be between 0.0 and 4.0)
  - Credit hours (must be positive)

## How It Works

1. The program prompts you to enter the number of courses taken.
2. For each course, you enter:
   - The grade (on a 4.0 scale, e.g. 4.0, 3.7, 3.3, ...)
   - The credit hours for that course
3. The program calculates:
   - Grade points for each course (`grade × credit hours`)
   - Total credit hours and total grade points
   - Semester GPA (`total grade points / total credit hours`)
4. You're then asked if you'd like to compute an overall CGPA using a previous CGPA record.
   - If yes, enter your previous CGPA and previous total credit hours.
   - The program combines this with the current semester's data to calculate your overall CGPA.

## Requirements

- A C++ compiler (e.g. `g++`)

## Compilation & Usage

Clone the repository and compile the program:

```bash
g++ -o cgpa_calculator cgpa_calculator.cpp
```

Run the program:

```bash
./cgpa_calculator
```

### Example Session

```
===== CGPA CALCULATOR =====
Enter the number of courses taken: 3

--- Course 1 ---
Enter grade (on a 4.0 scale, e.g. 4.0, 3.7, 3.3...): 4.0
Enter credit hours for this course: 3

--- Course 2 ---
Enter grade (on a 4.0 scale, e.g. 4.0, 3.7, 3.3...): 3.7
Enter credit hours for this course: 4

--- Course 3 ---
Enter grade (on a 4.0 scale, e.g. 4.0, 3.7, 3.3...): 3.3
Enter credit hours for this course: 3

========================================
         COURSE SUMMARY
========================================
Course    Grade     Credit Hrs     Grade Points
----------------------------------------
Course 1  4.00      3.00           12.00
Course 2  3.70      4.00           14.80
Course 3  3.30      3.00           9.90
========================================
Total Credit Hours   : 10.00
Total Grade Points   : 36.70
Semester GPA         : 3.67

Do you want to compute overall CGPA using a previous CGPA record? (y/n): n

Final CGPA (this semester only): 3.67

Thank you for using the CGPA Calculator!
```

## Notes

- The grading scale used is the standard **4.0 scale**.
- Make sure to enter credit hours consistently (e.g. all in the same unit, such as semester credit hours).
- The "Overall CGPA" feature is optional and only used if you have a previous CGPA and credit hour record to combine.

## License

This project is open-source and free to use, modify, and distribute.
