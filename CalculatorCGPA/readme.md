# CGPA Calculator (C++)

This is a simple C++ console application that calculates a student's CGPA based on course credits and letter grades (AA, BA, BB, etc.).

## What I practiced in this project

- Using `struct` and `std::vector` to model a list of courses.
- Passing data by reference when I want to modify it:
  - `void setLessonsInfo(std::vector<Lesson>& lessons);`
- Using `const` references when only reading data:
  - `double calculateCGPA(const std::vector<Lesson>& lessons);`
  - `void getLessonsInfo(const std::vector<Lesson>& lessons, double cgpa);`
- Converting letter grades to numeric grade points in `letterToPoint`.

## How to run

Use any C++17-compatible compiler or IDE to build and run `main.cpp`.
