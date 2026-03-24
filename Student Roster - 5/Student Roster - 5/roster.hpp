//
//  roster.hpp
//  Student Roster - 5
//
//  Created by Seq on 10/21/22.
//
#ifndef ROSTER_H
#define ROSTER_H

#include <stdio.h>
#include <iostream>
#include "student.hpp"
#include "degree.hpp"

class Roster
{
public:
    Roster( const string studentData[] , int sizeStudentData , int maxCapacity );
    ~Roster();
    
    void add( string studentID , string firstName , string lastName , string emailAddress , int age , int daysInCourse1 , int daysInCourse2 , int daysInCourse3 , DegreeProgram degreeProgram );
    void remove(string studentID);
    void printAll();
    void printAverageDaysInCourse(string studentID);
    void printInvalidEmails();
    void printByDegreeProgram(DegreeProgram degreeProgram);

private:
    int maxCapacity;
    int numStudents;
    Student* *classRosterArray;
};

#endif
