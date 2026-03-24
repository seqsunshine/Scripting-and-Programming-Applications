//
//  student.hpp
//  Student Roster - 5
//
//  Created by Seq on 10/21/22.
//
#ifndef STUDENT_H
#define STUDENT_H
#include <string>
#include <iostream>
#include "degree.hpp"

using namespace std;

#define COURSEDAYS 3

class Student
{
public:

    Student( string studentID , string firstName , string lastName , string emailAddress , int age , int courseDays[] , DegreeProgram degreeProgram );
    ~Student();
    
    /* GETTERS */
    string getStudentID();
    string getFirstName();
    string getLastName();
    string getEmailAddress();
    int getAge();
    int *getCourseDays();
    DegreeProgram getDegreeProgram();

    /* SETTERS */
    void setStudentID(string studentID);
    void setFirstName(string firstName);
    void setLastName(string lastName);
    void setEmailAddress(string emailAddress);
    void setAge(int age);
    void setCourseDays(int courseDays[]);
    void setDegreeProgram(DegreeProgram degreeProgram);

    void Print();

private:
    string studentID;
    string firstName;
    string lastName;
    string emailAddress;
    int age;
    int *courseDays;
    DegreeProgram degreeProgram;
};

#endif
