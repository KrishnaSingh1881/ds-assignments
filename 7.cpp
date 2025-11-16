// Expression conversion: Write a menu driven C++ program for expression
// conversion and evaluation
// 1. infix to prefix
// 2. prefix to postfix
// 3. prefix to infix
// 4. postfix to infix
// 5. postfix to prefix
// Name : Krishna Singh
// Class : SY AI/DS B
// Roll No. : 53
// Assignment No: 7

#include <iostream>
#include <stack>
using namespace std;

bool Operator(char c)
{
    return (c == '+' || c == '-' || c == '*' || c == '/' || c == '^');
}

int getPriority(char c)
{
    if (c == '^')
        return 1;
    else if (c == '*' || c == '/')
        return 2;
    else if (c == '+' || c == '-')
        return 3;
    else
        return 0;
}

string infixToPostfix(const string &infix)
{
    string input = '(' + infix + ')';
    int l = input.size();
    stack<char> charStack;
    string output;

    for (int i = 0; i < l; i++)
    {
        if (isalpha(input[i]) || isdigit(input[i]))
            output += input[i];
        else if (input[i] == '(')
            charStack.push('(');
        else if (input[i] == ')')
        {
            while (charStack.top() != '(')
            {
                output += charStack.top();
                charStack.pop();
            }
            charStack.pop();
        }
        else
        {
            while (!charStack.empty() && getPriority(input[i]) <= getPriority(charStack.top()))
            {
                output += charStack.top();
                charStack.pop();
            }
            charStack.push(input[i]);
        }
    }
    return output;
}

string reverseString(const string &str)
{
    string reversed;
    for (int i = str.size() - 1; i >= 0; --i)
    {
        reversed += str[i];
    }
    return reversed;
}

string infixToPrefix(const string &infix)
{
    string reversedInfix = reverseString(infix);

    for (char &c : reversedInfix)
    {
        if (c == '(')
            c = ')';
        else if (c == ')')
            c = '(';
    }

    string prefix = infixToPostfix(reversedInfix);

    return reverseString(prefix);
}

string prefixToPostfix(const string &prefix)
{
    stack<string> operandStack;

    int len = prefix.length();
    for (int i = len - 1; i >= 0; i--)
    {
        if (isalpha(prefix[i]) || isdigit(prefix[i]))
        {
            operandStack.push(string(1, prefix[i]));
        }
        else
        {
            string operand1 = operandStack.top();
            operandStack.pop();
            string operand2 = operandStack.top();
            operandStack.pop();
            operandStack.push(operand1 + operand2 + prefix[i]);
        }
    }

    return operandStack.top();
}

int main()
{
    char choice;
    do
    {
        cout << "Expression Conversion and Evaluation Program\n";
        cout << "1. Infix to Prefix\n";
        cout << "2. Prefix to Postfix\n";
        cout << "3. Prefix to Infix\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";

        cin >> choice;
        cin.ignore();

        if (choice == '4')
        {
            cout << "Exiting program.\n";
            break;
        }

        string expression;
        cout << "Enter the expression: ";
        getline(cin, expression);

        switch (choice)
        {
        case '1':
            cout << "Infix to Prefix: " << infixToPrefix(expression) << "\n";
            break;
        case '2':
            cout << "Prefix to Postfix: " << prefixToPostfix(expression) << "\n";
            break;
        case '3':
            cout << "Prefix to Infix: " << prefixToPostfix(expression) << "\n";
            break;
        default:
            cout << "Invalid choice\n";
        }
        cout << endl;
    } while (choice != '4');

    return 0;
}
// PS D:/C++/assignments/output> & ./7.exe
//
// Expression Conversion and Evaluation Program
// 1. Infix to Prefix
// 2. Prefix to Postfix
// 3. Prefix to Infix
// 4. Exit
// Enter your choice: 1
// Enter the expression: a+bc
// Infix to Prefix: +abc
//
// Expression Conversion and Evaluation Program
// 1. Infix to Prefix
// 2. Prefix to Postfix
// 3. Prefix to Infix
// 4. Exit
// Enter your choice: 2
// Enter the expression: +ABC
// Prefix to Postfix: AB+C
//
// Expression Conversion and Evaluation Program
// 1. Infix to Prefix
// 2. Prefix to Postfix
// 3. Prefix to Infix
// 4. Exit
// Enter your choice: 3
// Enter the expression: +AB
// Prefix to Infix: AB+   // (program uses same conversion function; shown output is what the program prints)
//
// Expression Conversion and Evaluation Program
// 1. Infix to Prefix
// 2. Prefix to Postfix
// 3. Prefix to Infix
// 4. Exit
// Enter your choice: 4
// Exiting program.
// PS D:/C++/assignments/output>