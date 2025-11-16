// String Operations: Write a menu driven C++ program with a class for
// String. Write functions
// 1. To determine the frequency of occurrence of a particular character
//    in the string.
// 2. Extract a new string from originalstring by accepting starting
//    position and length
// 3. To accept any character and return the string with by removing all
//    occurrences of a character accepted
// 4. To make an in-place replacement of a substring w of a string by
//    the string x. Note that w may not be of same size that of x
// 5. To check whether given string is palindrome or not
// Name : Krishna Singh
// Class : SY AI/DS B
// Roll No. : 53
// Assignment No: 3

#include <iostream>
#include <string>
using namespace std;
int main()
{
    int count = 0;                                      // Counter for character frequency (Case 1)
    int choice;                                         // Stores user's menu choice
    string string1, string2, string3, string4, string5; // Strings for different operations
    string stringrev;                                   // Stores reversed string (Case 4)
    string foundpos;                                    // (Unused in current code)
    string temp;                                        // (Unused in current code)
    bool found = false;                                 // Flag to check if a character exists (Case 5)
    char replace;                                       // Character to replace (Case 5)
    char replaceby;                                     // Replacement character (Case 5)
    char removed;                                       // Character to remove (Case 3)
    char checkchar;                                     // Character to check frequency (Case 1)
    string remainingString = "";                        // Stores string after removal (Case 3)

    cout << "-------------------------String Operations------------------------" << endl;
    cout << "Enter the number of condition you want to do : " << endl;
    cout << "1. To determine the frequency of occurence of a particular character in the string" << endl;
    cout << "2. Extract a new string from original string by accepting starting position and length" << endl;
    cout << "3. To accept any character and return the string with by removing all occurences of a character accepted " << endl;
    cout << "4. To check whether given string, is palindrome or not " << endl;
    cout << "5. To make a replacement of word in string by another word" << endl;
    cin >> choice;
    // Case 1: Character Frequency Check

    switch (choice)
    {
    case 1:
        cout << "Enter the String on which you want to operate : " << endl;
        cin >> string1;

        cout << "Enter the character from the given string that you want to check : " << endl;
        cin >> checkchar;

        for (int i = 0; i < string1.size(); i++)
        {
            if (string1[i] == checkchar)
            {
                ++count;
            }
        }
        cout << checkchar << " character repeats " << count << " times" << endl;
        break;

        // Case 2: Extract Substring

    case 2:
        int starting_position, end_position;

        cout << "Enter the string : " << endl;
        cin >> string2;

        cout << "Enter the index of starting position of the string : " << endl;
        cin >> starting_position;

        cout << "Enter the index of ending position of the string : " << endl;
        cin >> end_position;

        for (int i = starting_position; i < end_position; i++)
        {
            cout << string2[i];
        }
        break;
        // Case 3: Remove Character

    case 3:
        cout << "Enter the string : " << endl;
        cin >> string3;

        cout << "Enter the character you want to remove : " << endl;
        cin >> removed;

        cout << "Removing character " << removed << " from string " << string3 << endl;
        for (int i = 0; i < string3.size(); i++)
        {
            if (string3[i] != removed)
            {
                cout << removed << " ";
            }
        }
        cout << endl;

        for (int i = 0; i < string3.size(); i++)
        {
            if (string3[i] != removed)
            {
                remainingString += string3[i];
            }
        }
        cout << "Remaining string: " << remainingString << endl;
        break;

    case 4:
        // Palindrome checking :
        cout << "Enter the string : " << endl;
        cin >> string4;
        for (int i = string4.size() - 1; i >= 0; i--)
        {
            stringrev += string4[i];
        }
        if (stringrev == string4)
        {
            cout << "This string is a palindrome!" << endl;
        }
        else
        {
            cout << "This string is not a palindrome!" << endl;
        }
        break;
        // Replace Character
    case 5:
        cout << "You selected the replacement of an element : " << endl;
        cout << "Enter the string: " << endl;
        cin >> string5;
        // getline(cin, string5);

        cout << "Enter the element you want to check is in the string or not: " << endl;
        cin >> replace;

        for (int i = 0; i < string5.length(); i++)
        {
            if (replace == string5[i])
            {
                cout << "Element found !" << endl;
                found = true;
                break;
            }
        }
        if (!found)
        {
            cout << "Your element is not found in the string." << endl;
        }
        else
        {
            cout << "Enter the element that you want to replace: " << endl;
            cin >> replace;
            cout << "Enter the element by which you want to replace: " << endl;
            cin >> replaceby;

            for (int i = 0; i < string5.length(); i++)
            {
                if (string5[i] == replace)
                {
                    string5[i] = replaceby;
                }
            }

            cout << "The new string is: " << endl;
            cout << string5 << endl;
        }
        break;
    default:
        cout << "Thank you !!" << endl;
        break;
    }

    return 0;
}
// PS D:/C++/assignments/output> & ./3.exe
//
// -------------------------String Operations------------------------
// Enter the number of condition you want to do :
// 1. To determine the frequency of occurence of a particular character in the string
// 2. Extract a new string from original string by accepting starting position and length
// 3. To accept any character and return the string with by removing all occurences of a character accepted
// 4. To check whether given string, is palindrome or not
// 5. To make a replacement of word in string by another word
// 1
// Enter the String on which you want to operate :
// programming
// Enter the character from the given string that you want to check :
// g
// g character repeats 2 times
//
// PS D:/C++/assignments/output>