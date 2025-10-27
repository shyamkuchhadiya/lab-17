// lab 17 a.cpp : This file contains the 'main' function. Program execution begins and ends there.
//


//

#include <iostream>
using namespace std;

double getScore(int examNumber) {
    double score;
    cout << "Enter score for Exam " << examNumber << " (0-100): ";
    cin >> score;

    // Keep asking the score 
    while (score < 0 || score > 100) {
        cout << "Invalid input. Please enter a number between 0 and 100: ";
        cin >> score;
    }

    return score;
}
void displayLetterGrade(double score)
{
    char grade;

    if (score >= 90) // all gread 
        grade = 'A';
    else if (score >= 80)
        grade = 'B';
    else if (score >= 70)
        grade = 'C';
    else if (score >= 60)
        grade = 'D';
    else
        grade = 'F';

    cout << "Score: " << score << " → Grade: " << grade << endl;
}
double calcAverage(double s1, double s2, double s3)
{
    return (s1 + s2 + s3) / 3.0;
}

// maine fuction 
int main()
{
    cout << "=== Exam Grade Calculator ===" << endl;

    // score asking 
    double score1 = getScore(1);
    double score2 = getScore(2);
    double score3 = getScore(3);

    cout << "\n Individual Exam Grades -" << endl;
    displayLetterGrade(score1);
    displayLetterGrade(score2);
    displayLetterGrade(score3);

    // caclulation 
    double average = calcAverage(score1, score2, score3);
    cout << "\nAverage Score: " << average << endl;
    cout << "Average Grade: ";
    displayLetterGrade(average);

    return 0;
}




// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
