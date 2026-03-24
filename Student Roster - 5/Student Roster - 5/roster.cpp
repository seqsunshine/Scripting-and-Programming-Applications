//
//  roster.cpp
//  Student Roster - 5
//
//  Created by Seq on 10/21/22.
//
#include <iostream>
#include <string>
#include <vector>
#include <sstream>
#include "roster.hpp"
#include "student.hpp"

using namespace std;

Roster::Roster( const string studentData[] , int sizeStudentData , int maxCapacity )
{
    this->numStudents = sizeStudentData;
    this->maxCapacity = maxCapacity;
    this->classRosterArray = new Student*[maxCapacity];

    int studentRecord = 0;
    while ( studentRecord < sizeStudentData )
    {
        vector <string> dataStrings;
        
        stringstream dataStream(studentData[studentRecord]);
        string nextDataString;
        while (getline( dataStream, nextDataString, ',' ))
        {
            dataStrings.push_back(nextDataString);
        }

        int age = stoi(dataStrings[4]);
        int daysToComplete[3] = { stoi(dataStrings[5]), stoi(dataStrings[6]), stoi(dataStrings[7])
        };

        DegreeProgram degreeProgram = DegreeProgram::INAPPLICABLE;
        if (dataStrings[8].compare("SECURITY") == 0)
        {
            degreeProgram = DegreeProgram::SECURITY;
        }
        else if (dataStrings[8].compare("NETWORK") == 0)
        {
            degreeProgram = DegreeProgram::NETWORK;
        }
        else if (dataStrings[8].compare("SOFTWARE") == 0)
        {
            degreeProgram = DegreeProgram::SOFTWARE;
        }
        else
        {
            degreeProgram = DegreeProgram::INAPPLICABLE;
        }

        classRosterArray[studentRecord] = new Student( dataStrings[0] , dataStrings[1] , dataStrings[2] , dataStrings[3] , age , daysToComplete , degreeProgram );
        ++studentRecord;
    }
}

/* ADD STUDENT FUNCTION */
void Roster::add( string studentID , string firstName , string lastName , string emailAddress , int age, int daysInCourse1 , int daysInCourse2 , int daysInCourse3 , DegreeProgram degreeProgram )
{
    int daysToComplete[3] =
    { daysInCourse1 , daysInCourse2 , daysInCourse3 };
    classRosterArray[numStudents] = new Student( studentID , firstName , lastName , emailAddress , age , daysToComplete , degreeProgram );
    ++numStudents;
}

/* REMOVE STUDENT FUNCTION */
void Roster::remove(string studentID)
{
    bool validID = false;
    for ( int i = 0; (i < numStudents) && !validID; ++i )
    {
        if (classRosterArray[i]->getStudentID() == studentID)
        {
            classRosterArray[i] = classRosterArray[numStudents - 1];
            for (int j = i; j < numStudents - 1; ++j)
            {
                classRosterArray[j] = classRosterArray[j + 1];
            }
            --numStudents;
            validID = true;
        }
    }
    if (validID)
    {
        cout << "Removing " << studentID << ":" << endl;
    }
    else
    {
        cout << "Removing " << studentID << " again" << endl;
        cout << "The student with the ID: " << studentID << " was not found." << endl;
        cout << "DONE." << endl;
    }
}

/* PRINT ALL FUNCITON */
void Roster::printAll()
{
    for (int i = 0; i < numStudents; ++i)
    {
        classRosterArray[i]->Print();
    }
    return;
}

/* AVERAGE DAYS IN COURSE FUNCTION */
void Roster::printAverageDaysInCourse(string studentID)
{
    for (int i = 0; i < numStudents; ++i)
    {
        if (classRosterArray[i]->getStudentID() == studentID)
        {
            cout << "Student ID: " << classRosterArray[i]->getStudentID();
            int* days = classRosterArray[i]->getCourseDays();
            cout << ", average days in course is: " << (days[0] + days[1] + days[2]) / 3 << endl;
            return;
        }
    }
}

/* INVALID EMAILS FUNCTION */
void Roster::printInvalidEmails()
{
    for (int i = 0; i < numStudents; ++i)
    {
        string email = classRosterArray[i]->getEmailAddress();
        size_t atSymbol = email.find('@');
        size_t period = email.find('.', atSymbol);
        if (atSymbol == string::npos)
        {
            cout << email << " - is invalid." << endl;
        }
        else if (period == string::npos)
        {
            cout << email << " - is invalid." << endl;
        }
        else if (email.find(' ') != string::npos)
        {
            cout << email << " - is invalid." << endl;
        }
    }
}

/* BY DEGREE PROGRAM FUNCTION */
void Roster::printByDegreeProgram(DegreeProgram degreeProgram)
{
    for (int i = 0; i < numStudents; ++i)
    {
        if (classRosterArray[i]->getDegreeProgram() == degreeProgram)
        {
            classRosterArray[i]->Print();
        }
    }
}

/* DESTRUCTOR */
Roster::~Roster()
{
    delete[] classRosterArray;
}
