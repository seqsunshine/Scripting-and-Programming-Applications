//
//  main.cpp
//  Student Roster - 5
//
//  Created by Seq on 10/21/22.
//
#include <iostream>
#include <string>
#include "roster.hpp"
using namespace std;

int main() {
    const string studentData[] =
    {
        "A1,John,Smith,John1989@gm ail.com,20,30,35,40,SECURITY",
        "A2,Suzan,Erickson,Erickson_1990@gmailcom,19,50,30,40,NETWORK",
        "A3,Jack,Napoli,The_lawyer99yahoo.com,19,20,40,33,SOFTWARE",
        "A4,Erin,Black,Erin.black@comcast.net,22,50,58,40,SECURITY",
        "A5,Sequoia,Hancock,shanc47@wgu.edu,27,45,50,62,SOFTWARE"
    };

    cout << "C867: Scripting & Programming" << endl;
    cout << "Language: C++" << endl;
    cout << "Student ID: 010184738" << endl;
    cout << "Name: Sequoia Hancock" << '\n';
    cout << endl;
    
    Roster *classRoster = new Roster(studentData, 5, 20);

    cout << "Displaying all students:" << endl;
    classRoster->printAll();
    cout << '\n';

    cout << "Displaying invalid emails:" << '\n';
    classRoster->printInvalidEmails();
    cout << '\n';

    classRoster->printAverageDaysInCourse("A1");
    classRoster->printAverageDaysInCourse("A2");
    classRoster->printAverageDaysInCourse("A3");
    classRoster->printAverageDaysInCourse("A4");
    classRoster->printAverageDaysInCourse("A5");
    cout << '\n';

    cout << "Showing students in degree program: SOFTWARE" << '\n';
    classRoster->printByDegreeProgram(DegreeProgram::SOFTWARE);
    cout << '\n';

    classRoster->remove("A3");
    cout << endl;

    classRoster->printAll();
    cout << '\n';

    classRoster->remove("A3");

    delete classRoster;

    return 0;
}
