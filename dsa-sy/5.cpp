// Polynomial operations: Write a menu driven C++ program with class for
// single variable polynomial and write functions to perform following
// polynomial operations using arrays
// 1. Read polynomial
// 2. Display polynomial
// 3. Add two polynomials
// You can try above polynomial operation using Linked list
// Name : Krishna Singh
// Class : SY AI/DS B
// Roll No. : 53
// Assignment No: 5

#include <iostream>
using namespace std;

class Polynomial
{
private:
    int coeff[10]; // coefficients
    int deg;       // degree of polynomial

public:
    void read()
    {
        cout << "Enter degree of polynomial: ";
        cin >> deg;
        cout << "Enter coefficients from degree " << deg << " to 0:\n";
        for (int i = deg; i >= 0; i--)
        {
            cout << "Coefficient of x^" << i << ": ";
            cin >> coeff[i];
        }
    }

    void display()
    {
        for (int i = deg; i >= 0; i--)
        {
            if (coeff[i] != 0)
            {
                cout << coeff[i];
                if (i > 0)
                    cout << "x";
                if (i > 1)
                    cout << "^" << i;
                if (i != 0)
                    cout << " + ";
            }
        }
        cout << endl;
    }

    Polynomial add(Polynomial p2)
    {
        Polynomial result;
        if (deg > p2.deg)
            result.deg = deg;
        else
            result.deg = p2.deg;

        for (int i = 0; i <= result.deg; i++)
        {
            result.coeff[i] = coeff[i] + p2.coeff[i];
        }
        return result;
    }
};

int main()
{
    Polynomial p1, p2, p3;
    int choice;

    do
    {
        cout << "\n---- Polynomial Menu ----\n";
        cout << "1. Read first polynomial\n";
        cout << "2. Read second polynomial\n";
        cout << "3. Display both polynomials\n";
        cout << "4. Add polynomials\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "\nEnter first polynomial:\n";
            p1.read();
            break;
        case 2:
            cout << "\nEnter second polynomial:\n";
            p2.read();
            break;
        case 3:
            cout << "\nFirst Polynomial: ";
            p1.display();
            cout << "Second Polynomial: ";
            p2.display();
            break;
        case 4:
            cout << "\nResult (Addition): ";
            p3 = p1.add(p2);
            p3.display();
            break;
        case 5:
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid choice!\n";
        }
    } while (choice != 5);

    return 0;
}
// PS D:/C++/assignments/output> & ./5.exe
//
// ---- Polynomial Menu ----
// 1. Read first polynomial
// 2. Read second polynomial
// 3. Display both polynomials
// 4. Add polynomials
// 5. Exit
// Enter your choice: 1
//
// Enter first polynomial:
// Enter degree of polynomial: 2
// Enter coefficients from degree 2 to 0:
// Coefficient of x^2: 3
// Coefficient of x^1: 2
// Coefficient of x^0: 1
//
// ---- Polynomial Menu ----
// Enter your choice: 2
//
// Enter second polynomial:
// Enter degree of polynomial: 2
// Enter coefficients from degree 2 to 0:
// Coefficient of x^2: 1
// Coefficient of x^1: 4
// Coefficient of x^0: 5
//
// ---- Polynomial Menu ----
// Enter your choice: 3
//
// First Polynomial: 3x^2 + 2x + 1
// Second Polynomial: 1x^2 + 4x + 5
//
// ---- Polynomial Menu ----
// Enter your choice: 4
//
// Result (Addition): 4x^2 + 6x + 6
//
// ---- Polynomial Menu ----
// Enter your choice: 5
// Exiting...
// PS D:/C++/assignments/output>