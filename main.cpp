// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 10 - Task 3: Nested Date Structure - Registered in 2026

#include <iostream>
#include <string>
using namespace std;

struct Date {
    int day;
    int month;
    int year;
};

struct Farmer {
    int id;
    string name;
    string district;
    double landAcres;
    Date registrationDate;
};

int main() {
    Farmer farmers[] = {
        {1, "Ali Raza", "Multan", 12.5, {10, 3, 2026}},
        {2, "Ahmed Khan", "Lahore", 8.0, {15, 6, 2025}},
        {3, "Usman Tariq", "Multan", 20.0, {2, 1, 2026}},
        {4, "Bilal Hussain", "Faisalabad", 5.5, {20, 11, 2024}},
        {5, "Hassan Javed", "Multan", 15.0, {5, 9, 2026}}
    };

    cout << "Farmers registered in 2026:" << endl;
    for (int i = 0; i < 5; i++) {
        if (farmers[i].registrationDate.year == 2026) {
            cout << farmers[i].id << " - " << farmers[i].name
                 << " (registered " << farmers[i].registrationDate.day << "/"
                 << farmers[i].registrationDate.month << "/"
                 << farmers[i].registrationDate.year << ")" << endl;
        }
    }
    return 0;
}
