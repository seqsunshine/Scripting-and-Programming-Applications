//
//  student.cpp
//  Student Roster - 5
//
//  Created by Seq on 10/21/22.
//
#include "student.hpp"
#include "degree.hpp"

Student::Student( string studentID , string firstName , string lastName , string emailAddress , int age , int courseDays[] , DegreeProgram degreeProgram)
{
    this->studentID = studentID;
    this->firstName = firstName;
    this->lastName = lastName;
    this->emailAddress = emailAddress;
    this->age = age;
    this->courseDays = new int[COURSEDAYS];
    for (int i = 0; i < COURSEDAYS; ++i)
    {
        this->courseDays[i] = courseDays[i];
    }
    this->degreeProgram = degreeProgram;
}

Student::~Student()
{
    delete[] courseDays;
}
/* GETTERS */
string Student::getStudentID()
{
    return studentID;
}

string Student::getFirstName()
{
    return firstName;
}

string Student::getLastName()
{
    return lastName;
}

string Student::getEmailAddress()
{
    return emailAddress;
}

int Student::getAge()
{
    return age;
}

int *Student::getCourseDays()
{
    return courseDays;
}

DegreeProgram Student::getDegreeProgram()
{
    return degreeProgram;
}

/* SETTERS */
void Student::setStudentID(string studentID)
{
    this->studentID = studentID;
    return;
}

void Student::setFirstName(string firstName)
{
    this->firstName = firstName;
    return;
}

void Student:: setLastName(string lastName)
{
    this->lastName = lastName;
    return;
}

void Student::setEmailAddress(string emailAddress)
{
    this->emailAddress = emailAddress;
    return;
}

void Student::setAge(int age)
{
    this->age = age;
    return;
}

void Student::setCourseDays(int courseDays[])
{
    for (int i = 0; i < COURSEDAYS; ++i)
    {
        this->courseDays[i] = courseDays[i];
    }
    return;
}

void Student::setDegreeProgram(DegreeProgram degreeProgram)
{
    this->degreeProgram = degreeProgram;
    return;
}

void Student::Print()
{
    cout << studentID << '\t' << firstName << '\t' << lastName << '\t';
    cout << age << '\t' << "{";

        for (int i = 0; i < COURSEDAYS; ++i)
        {
            cout << courseDays[i];
            if (i != (COURSEDAYS - 1))
            {
                cout << ", ";
            }
        }
    cout << "}" << '\t';

    switch (degreeProgram)
    {
    case DegreeProgram::SECURITY :
        cout << "SECURITY";
        break;
    case DegreeProgram::NETWORK :
        cout << "NETWORK";
        break;
    case DegreeProgram::SOFTWARE :
        cout << "SOFTWARE";
        break;
    case DegreeProgram::INAPPLICABLE :
        cout << "INAPPLICABLE";
        break;
    }
    cout << endl;

    return;
}
