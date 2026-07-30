// students' names participating in different events in Equinox such as
// Coding contest, Project competition, Paper Presentation, MasterMind etc.
// 1. Find out participants who have participated in Coding and Project
//    both
// 2. Find out participants who have participated in Coding or Project
//    competition or both or Mastermind
// 3. Find out participants who have participated in Coding but not in
//    Master mind
// 4. Find out participants who have participated in all events
// Name : Krishna Singh
// Class : SY AI/DS B
// Roll No. : 53
// Assignment No: 1

#include <iostream>
#include <string>
using namespace std;

class Student
{
public:
    string code[10], project[10], master[10], paper[10];
    int s1, s2, s3, s4, i, j, k, m;

public:
    void getdata()
    {
        cout << "\nEnter the number of students participated in coding contest: ";
        cin >> s1;
        cout << "\nEnter the names of the students who have participated in coding competition: ";
        for (i = 0; i < s1; i++)
        {
            cin >> code[i];
        }

        cout << "\nEnter the number of students participated in project competition: ";
        cin >> s2;
        cout << "\nEnter the names of the students who have participated in project competition: ";
        for (j = 0; j < s2; j++)
        {
            cin >> project[j];
        }

        cout << "\nEnter the number of students participated in mastermind: ";
        cin >> s3;
        cout << "\nEnter the names of the students who have participated in mastermind: ";
        for (k = 0; k < s3; k++)
        {
            cin >> master[k];
        }
        cout << "\nEnter the number of the students participated in paper presentation: ";
        cin >> s4;
        cout << "\nEnter the names of the students who have participated in paper presentation: ";
        for (m = 0; m < s4; m++)
        {
            cin >> paper[m];
        }
    }

    void second()
    {
        cout << "\nThe members who have participated in both coding and project are: ";
        for (i = 0; i < s1; i++)
        {
            for (j = 0; j < s2; j++)
            {
                if (code[i] == project[j])
                {
                    cout << code[i] << " ";
                    break;
                }
            }
        }
    }

    void third()
    {
        cout << "\nMembers who have participated in coding or project: ";
        for (i = 0; i < s1; i++)
        {
            cout << code[i] << " ";
        }
        for (j = 0; j < s2; j++)
        {
            bool is_present = false;
            for (i = 0; i < s1; i++)
            {
                if (code[i] == project[j])
                {
                    is_present = true;
                    break;
                }
            }
            if (!is_present)
            {
                cout << project[j] << " ";
            }
        }
    }

    void fourth()
    {
        cout << "\nMembers who have participated in coding but not in mastermind are: ";
        for (i = 0; i < s1; i++)
        {
            bool in_mastermind = false;
            for (k = 0; k < s3; k++)
            {
                if (code[i] == master[k])
                {
                    in_mastermind = true;
                    break;
                }
            }
            if (!in_mastermind)
            {
                cout << code[i] << " ";
            }
        }
    }

    void getall()
    {
        cout << "\nMembers who have participated in all events: ";
        for (i = 0; i < s1; i++)
        {
            bool in_all = false;
            for (j = 0; j < s2; j++)
            {
                for (k = 0; k < s3; k++)
                {
                    for (m = 0; m < s4; m++)
                    {
                        if (code[i] == project[j] && project[j] == master[k] && master[k] == paper[m])
                        {
                            cout << code[i] << " ";
                            in_all = true;
                            break;
                        }
                    }
                    if (in_all)
                        break;
                }
                if (in_all)
                    break;
            }
        }
    }
};

int main()
{
    Student std;
    int choice;
    cout << "\nStudents participating in EVENT EQUINOX ";
    std.getdata();
    do
    {
        cout << "\n 1. Students participated in both coding and project";
        cout << "\n 2. Students participated in coding or project";
        cout << "\n 3. Students Participated in Coding but not in Mastermind";
        cout << "\n 4. Students Participated in All Events";
        cout << "\n 5. Exit";
        cout << "\nChoose Operation to perform: ";
        cin >> choice;
        switch (choice)
        {
        case 1:
            std.second();
            break;
        case 2:
            std.third();
            break;
        case 3:
            std.fourth();
            break;
        case 4:
            std.getall();
            break;
        case 5:
            break;
        default:
            cout << "\nInvalid ";
            break;
        }
    } while (choice != 5);
    return 0;
}

// Output : PS D:/C++/assignments/output> & ./1.exe
//
// Students participating in EVENT EQUINOX
// Enter the number of students participated in coding contest: 3
//
// Enter the names of the students who have participated in coding competition:
// Alice
// Bob
// Charlie
//
// Enter the number of students participated in project competition: 3
//
// Enter the names of the students who have participated in project competition:
// Bob
// Dave
// Eve
//
// Enter the number of students participated in mastermind: 2
//
// Enter the names of the students who have participated in mastermind:
// Charlie
// Frank
//
// Enter the number of the students participated in paper presentation: 2
//
// Enter the names of the students who have participated in paper presentation:
// Bob
// Charlie
//
// 1. Students participated in both coding and project
// 2. Students participated in coding or project
// 3. Students Participated in Coding but not in Mastermind
// 4. Students Participated in All Events
// 5. Exit
// Choose Operation to perform: 1
// The members who have participated in both coding and project are: Bob
//
// Choose Operation to perform: 2
// Members who have participated in coding or project: Alice Bob Charlie Dave Eve
//
// Choose Operation to perform: 3
// Members who have participated in coding but not in mastermind are: Alice Karan
//
// Choose Operation to perform: 4
// Members who have participated in all events: Charlie
//
// Choose Operation to perform: 5
// PS D:/C++/assignments/output>
