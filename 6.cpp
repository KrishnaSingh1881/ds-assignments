// Appointment Management: Write a menu driven C++ program for
// storing appointment schedules for the day.
// Appointments are booked randomly using linked lists. Set start and end
// time for visit slots. Write functions for
// 1. Display free slots
// 2. Book appointment
// 3. Cancel appointment ( check validity, time bounds, availability etc)
// 4. Sort list based on time
// 5. Sort list based on time using pointer manipulation
// Name : Krishna Singh
// Class : SY AI/DS B
// Roll No. : 53
// Assignment No: 6

#include <iostream>
using namespace std;
int size;
class node
{
public:
    int start;
    int end;
    int min;
    int max;
    int flag;
    node *next;
};

class schedule
{
public:
    void create_slot();
    void display_slot();
    void book();
    void cancel();
    void sort();
} A1;

node *head;

void schedule::create_slot()
{
    int i, size;
    node *temp, *last;
    head = NULL;
    cout << "How many Appointment Slots: ";
    cin >> size;
    for (i = 0; i < size; i++)
    {
        temp = new node;
        cout << "Enter start time: ";
        cin >> temp->start;
        cout << "Enter the end time: ";
        cin >> temp->end;
        // cout << "Enter Minimum Duration: ";
        temp->min = 25;
        // cout << "Enter Maximum Duration: ";
        temp->max = 60;
        temp->flag = 0;
        temp->next = NULL;
        if (head == NULL)
        {
            head = temp;
            last = head;
        }
        else
        {
            last->next = temp;
            last = last->next;
        }
    }
}
void schedule::display_slot()
{
    int c = 1;
    node *temp;
    cout << "----------APPOINTMENT SCHEDULE-----------\n";
    cout << "Sr.No\tStart\tEnd\tMin_Dur\tMax_dur\tstatus\n";
    temp = head;
    while (temp != NULL)
    {
        cout << c;
        cout << "\t" << temp->start;
        cout << "\t" << temp->end;
        cout << "\t" << temp->min;
        cout << "\t" << temp->max;

        if (temp->flag)
        {
            cout << "\tBOOKED";
        }
        else
        {
            cout << "\tFREE";
        }
        temp = temp->next;
        c++;
        cout << "\n";
    }
}
void schedule::book()
{
    int start;
    node *temp;
    cout << "Enter the Appointment Time:";
    cin >> start;
    temp = head;
    while (temp != NULL)
    {
        if (start == temp->start)
        {
            if (temp->flag == 0)
            {
                cout << "Appointmen Slot has Booked !!!\n";
                temp->flag = 1;
                break;
            }
            else
            {
                cout << "Appointment slot is not available\n";
            }
        }
        temp = temp->next;
    }
}
void schedule::cancel()
{
    int start;
    node *temp;
    cout << "Please enter Appointment to cancle:";
    cin >> start;
    temp = head;
    while (temp != NULL)
    {
        if (start == temp->start)
        {
            if (temp->flag == 1)
            {
                cout << "Your Appointment slot is Canceled !!!\n";
                temp->flag = 0;
            }
            else
            {
                cout << "Your Appointment was not booked !!!\n";
            }
        }
        temp = temp->next;
    }
}
void schedule::sort()
{
    int i, j, val;
    node *temp;
    for (i = 0; i < size - 1; i++)
    {
        temp = head;
        while (temp->next != NULL)
        {
            if (temp->start > temp->next->start)
            {
                val = temp->start;
                temp->start = temp->next->start;
                temp->next->start = val;

                val = temp->end;
                temp->end = temp->next->end;
                temp->next->end = val;

                val = temp->min;
                temp->min = temp->next->min;
                temp->next->min = val;

                val = temp->max;
                temp->max = temp->next->max;
                temp->next->max = val;
            }
            temp = temp->next;
        }
    }

    cout << "The Appointments got Sorted!!!\n";
}

int main()
{
    schedule s;
    int choice;
    int r;

    do
    {
        cout << "\n---------- MENU ----------\n";
        cout << "1. Create Appointment Slots\n";
        cout << "2. Display Appointment Schedule\n";
        cout << "3. Book an Appointment\n";
        cout << "4. Cancel an Appointment\n";
        cout << "5. Sort Appointments\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            s.create_slot();
            break;

        case 2:
            s.display_slot();
            break;

        case 3:
            s.book();
            s.display_slot();
            break;

        case 4:
            s.cancel();
            s.display_slot();
            break;

        case 5:
            s.sort();
            s.display_slot();
            break;

        case 6:
            cout << "Exiting the program";
            break;

        default:
            cout << "Invalid choice. Please enter a valid option.\n";
        }
        cout << "For Continue Press 1.Yes 2.No";
        cin >> r;

    } while (r == 1);

    return 0;
}
// PS D:/C++/assignments/output> & ./6.exe
//
// ---------- MENU ----------
// 1. Create Appointment Slots
// 2. Display Appointment Schedule
// 3. Book an Appointment
// 4. Cancel an Appointment
// 5. Sort Appointments
// 6. Exit
// Enter your choice: 1
// How many Appointment Slots: 3
// Enter start time: 1400
// Enter the end time: 1500
// Enter start time: 900
// Enter the end time: 1000
// Enter start time: 1100
// Enter the end time: 1200
// For Continue Press 1.Yes 2.No
// 1
//
// ---------- MENU ----------
// Enter your choice: 2
// ----------APPOINTMENT SCHEDULE-----------
// Sr.No Start End Min_Dur Max_dur status
// 1 1400 1500 25 60 FREE
// 2 900 1000 25 60 FREE
// 3 1100 1200 25 60 FREE
// For Continue Press 1.Yes 2.No
// 1
//
// ---------- MENU ----------
// Enter your choice: 3
// Enter the Appointment Time:1100
// Appointmen Slot has Booked !!!
// ----------APPOINTMENT SCHEDULE-----------
// Sr.No Start End Min_Dur Max_dur status
// 1 1400 1500 25 60 FREE
// 2 900 1000 25 60 FREE
// 3 1100 1200 25 60 BOOKED
// For Continue Press 1.Yes 2.No
// 1
//
// ---------- MENU ----------
// Enter your choice: 4
// Please enter Appointment to cancle:1100
// Your Appointment slot is Canceled !!!
// ----------APPOINTMENT SCHEDULE-----------
// Sr.No Start End Min_Dur Max_dur status
// 1 1400 1500 25 60 FREE
// 2 900 1000 25 60 FREE
// 3 1100 1200 25 60 FREE
// For Continue Press 1.Yes 2.No
// 1
//
// ---------- MENU ----------
// Enter your choice: 5
// The Appointments got Sorted!!!
// ----------APPOINTMENT SCHEDULE-----------
// Sr.No Start End Min_Dur Max_dur status
// 1 900 1000 25 60 FREE
// 2 1100 1200 25 60 FREE
// 3 1400 1500 25 60 FREE
// For Continue Press 1.Yes 2.No
// 2
//
// ---------- MENU ----------
// Enter your choice: 6
// Exiting the program
// PS D:/C++/assignments/output>