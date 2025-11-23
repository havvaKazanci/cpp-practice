#include <iostream>
#include <string>
#include <vector>
#include <iomanip>

// CGPA Calculator - C++ Console Application
// -----------------------------------------
// This program reads course information from the user (course name, credit,
// and letter grade), converts letter grades (AA, BA, BB, ...) into numeric
// grade points, and calculates the overall CGPA using the formula:
//
//   CGPA = sum(grade_point_i * credit_i) / sum(credit_i)
//
// All input/output is performed via the console.

struct Lesson {
    std::string name;   // Course name (e.g. "Math101")
    int credit;         // Credit value of the course
    double grade;       // Numeric grade point (e.g. 4.0, 3.5, 2.0)
};

// Reads lesson information from the user and fills the given vector.
// This function modifies the 'lessons' vector by pushing back new Lesson objects.
void setLessonsInfo(std::vector<Lesson>& lessons);

// Converts a letter grade (e.g. "AA", "BA") to a numeric grade point.
// Returns 0.0 for "FF" or any invalid/unknown letter.
double letterToPoint(const std::string& letter);

// Prints all lessons and the calculated CGPA to the console.
void getLessonsInfo(const std::vector<Lesson>& lessons, double cgpa);

// Calculates CGPA using the weighted average formula:
// CGPA = sum(grade * credit) / sum(credit)
double calculateCGPA(const std::vector<Lesson>& lessons);

int main() {
    std::vector<Lesson> lessons;

    setLessonsInfo(lessons);
    double cgpa = calculateCGPA(lessons);
    getLessonsInfo(lessons, cgpa);

    return 0;
}

// Reads the number of courses and each course's information from the user.
// Populates the 'lessons' vector with Lesson objects.
void setLessonsInfo(std::vector<Lesson>& lessons) {
    int lessonCount = 0;

    std::cout << "How many courses did you take? ";
    std::cin >> lessonCount;

    // Basic validation: ensure that the number of courses is positive.
    while (lessonCount <= 0) {
        std::cout << "Course count must be greater than zero. Please try again: ";
        std::cin >> lessonCount;
    }

    for (int i = 0; i < lessonCount; ++i) {
        Lesson lesson;

        std::cout << "\nCourse " << (i + 1) << " name: ";
        std::cin >> lesson.name;

        std::cout << "Course " << (i + 1) << " credit: ";
        std::cin >> lesson.credit;

        std::string letter;
        std::cout << "Course " << (i + 1)
            << " letter grade (AA, BA, BB, ...): ";
        std::cin >> letter;

        lesson.grade = letterToPoint(letter);

        lessons.push_back(lesson);
    }
}

// Maps a letter grade string to a numeric grade point.
double letterToPoint(const std::string& letter) {
    if (letter == "AA") return 4.0;
    if (letter == "BA") return 3.5;
    if (letter == "BB") return 3.0;
    if (letter == "CB") return 2.5;
    if (letter == "CC") return 2.0;
    if (letter == "DC") return 1.5;
    if (letter == "DD") return 1.0;
    return 0.0; // Covers "FF" or any invalid input
}

// Prints all course information and the final CGPA value.
void getLessonsInfo(const std::vector<Lesson>& lessons, double cgpa) {
    std::cout << "\n-----------------------------\n";
    std::cout << "Course list:\n";

    for (const Lesson& lesson : lessons) {
        std::cout << "Name: " << lesson.name
            << " | Credit: " << lesson.credit
            << " | Grade point: " << lesson.grade << '\n';
    }

    std::cout << "-----------------------------\n";
    std::cout << "CGPA result: "
        << std::fixed << std::setprecision(2) << cgpa << '\n';
}

// Computes the CGPA based on the list of lessons.
// Returns 0.0 if there are no credits to avoid division by zero.
double calculateCGPA(const std::vector<Lesson>& lessons) {
    double totalPoints = 0.0;
    int totalCredits = 0;

    for (const Lesson& lesson : lessons) {
        totalPoints += lesson.grade * lesson.credit;
        totalCredits += lesson.credit;
    }

    if (totalCredits == 0) {
        // Guard against division by zero if no valid courses are provided.
        return 0.0;
    }

    return totalPoints / static_cast<double>(totalCredits);
}
