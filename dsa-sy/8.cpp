// String operations: A palindrome is a string of characters that's identical
// when read in forward and backward direction. Typically, punctuation,
// capitalization, and spaces are ignored. For example, “1.Poor Dan is in a
// droop!!” is a palindrome, as can be seen by examining the characters
// “poordanisinadroop” and observing that they are identical when read
// forward and backward directions. One way to check for a palindrome is to
// reverse the characters in the string and compare them with the original-in
// a palindrome, the sequence will be identical.
// Write C++ program with functions using Standard Template Library (STL) stack-
// 1. To print original string followed by reversed string using stack
// 2. To check whether given string is palindrome or not
// Name : Krishna Singh
// Class : SY AI/DS B
// Roll No. : 53
// Assignment No: 8

#include <iostream>
#include <stack>
#include <cctype> // For isalnum function

using namespace std;

// Function to print the original string followed by the reversed string using stack
void printOriginalAndReversed(const string &input)
{
    stack<char> charStack;

    // Push each alphanumeric character onto the stack
    for (char c : input)
    {
        if (isalnum(c))
        {
            charStack.push(c);
        }
    }

    // Print the original string
    cout << "Original String: " << input << endl;

    // Print the reversed string
    cout << "Reversed String: ";
    while (!charStack.empty())
    {
        cout << charStack.top();
        charStack.pop();
    }
    cout << endl;
}

// Function to check whether a given string is a palindrome or not
bool isPalindrome(const string &input)
{
    stack<char> charStack;

    // Push each alphanumeric character onto the stack
    for (char c : input)
    {
        if (isalnum(c))
        {
            charStack.push(tolower(c));
        }
    }

    // Compare the characters from the stack with the original string
    for (char c : input)
    {
        if (isalnum(c))
        {
            if (tolower(c) != charStack.top())
            {
                return false; // Not a palindrome
            }
            charStack.pop();
        }
    }

    return true; // Palindrome
}

int main()
{
    string input;

    cout << "Enter a string: ";
    getline(cin, input);

    printOriginalAndReversed(input);

    if (isPalindrome(input))
    {
        cout << "The given string is a palindrome.\n";
    }
    else
    {
        cout << "The given string is not a palindrome.\n";
    }

    return 0;
}
// PS D:/C++/assignments/output> & ./8.exe
//
// Enter a string: A man, a plan, a canal: Panama
// Original String: A man, a plan, a canal: Panama
// Reversed String: amanaP:lanac a ,nalp a ,nam A
// The given string is a palindrome.
//
// PS D:/C++/assignments/output> & ./8.exe
//
// Enter a string: hello world
// Original String: hello world
// Reversed String: dlrow olleh
// The given string is not a palindrome.
//
// PS D:/C++/assignments/output>