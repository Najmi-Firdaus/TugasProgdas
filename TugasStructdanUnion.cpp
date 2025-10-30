#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

struct studentType
{
    string studentFName;
    string studentLName;
    int testScore;
    char grade;
};

void readData(studentType students[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << "Input Data Siswa ke- " << (i + 1) << " (NamaDepan NamaBelakang Nilai(0-100)): ";
        cin >> students[i].studentFName >> students[i].studentLName >> students[i].testScore;
        while (students[i].testScore < 0 || students[i].testScore > 100)
        {
            cout << "Nilai tidak valid. Ulangi input nilai siswa " << students[i].studentFName << " " << students[i].studentLName << " (0-100): ";
            cin >> students[i].testScore;
        }
    }
}

void assignGrade(studentType students[], int size)
{
    for (int i = 0; i < size; i++)
    {
        if (students[i].testScore >= 85)
        {
            students[i].grade = 'A';
        }
        else if (students[i].testScore >= 70)
        {
            students[i].grade = 'B';
        }
        else if (students[i].testScore >= 55)
        {
            students[i].grade = 'C';
        }
        else if (students[i].testScore >= 40)
        {
            students[i].grade = 'D';
        }
        else
        {
            students[i].grade = 'E';
        }
    }
}

int findHighestScore(studentType students[], int size)
{
    int maxScore = students[0].testScore;
    for (int i = 0; i < size; i++)
    {
        if (students[i].testScore > maxScore)
        {
            maxScore = students[i].testScore;
        }
    }
    return maxScore;
}

void printAllData(studentType students[], int size)
{
    cout << "\nData Nilai Siswa\n"
         << endl;
    cout << left << setw(30) << "Name"
         << setw(15) << "Test Score"
         << setw(10) << "Grade" << endl;
    cout << string(55, '-') << endl;

    for (int i = 0; i < size; i++)
    {
        string fullName = students[i].studentLName + ", " + students[i].studentFName;
        cout << left << setw(30) << fullName
             << setw(15) << students[i].testScore
             << setw(10) << students[i].grade << endl;
    }
}

void printHighestNames(studentType students[], int size, int highestScore)
{
    cout << "Highest Test Score: " << highestScore << endl;
    cout << "Students with the highest score: " << endl;
    for (int i = 0; i < size; i++)
    {
        if (students[i].testScore == highestScore)
        {
            cout << students[i].studentLName << ", " << students[i].studentFName << endl;
        }
    }
}

int main()
{
    int classSize = 20;
    studentType students[classSize];
    int actualSize = 0;

    char choice;
    cout << "Gunakan data uji otomatis? (y/n): ";
    cin >> choice;

    if (choice == 'y' || choice == 'Y')
    {
        actualSize = 5;
        students[0] = {"Najmi", "Firdaus", 90, ' '};
        students[1] = {"Izra", "Omar", 75, ' '};
        students[2] = {"Rizki", "Nuzul", 60, ' '};
        students[3] = {"Azmi", "Firza", 90, ' '};
        students[4] = {"Muhammad", "Iqbal", 85, ' '};
    }
    else
    {
        actualSize = classSize;
        readData(students, actualSize);
    }

    assignGrade(students, actualSize);
    int highestScore = findHighestScore(students, actualSize);
    printAllData(students, actualSize);
    printHighestNames(students, actualSize, highestScore);

    return 0;
}
