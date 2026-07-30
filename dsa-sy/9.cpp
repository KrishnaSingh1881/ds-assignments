// Simulation of pizza parlor: Pizza parlor accepting maximum M orders.
// Orders are served on a first come first served basis. Order once placed
// cannot be canceled.
// Write C++ program to simulate the system using simple queue or circular
// queue
// Name : Krishna Singh
// Class : SY AI/DS B
// Roll No. : 53
// Assignment No: 9

#include <iostream>
#include <queue>

using namespace std;

const int MAX_ORDERS = 10; // Maximum orders the parlor can accept

queue<int> orderQueue;

void displayMenu()
{
    cout << "\nPizza Parlor Menu:\n";
    cout << "1. Place an order\n";
    cout << "2. Serve next order\n";
    cout << "3. Display current orders\n";
    cout << "4. Exit\n";
    cout << "Enter your choice: ";
}

int main()
{
    int choice;

    do
    {
        displayMenu();
        cin >> choice;

        switch (choice)
        {
        case 1:
            if (orderQueue.size() == MAX_ORDERS)
            {
                cout << "Sorry, queue is full. Please wait for some orders to be served.\n";
            }
            else
            {
                int orderNum;
                cout << "Enter order number: ";
                cin >> orderNum;
                orderQueue.push(orderNum);
                cout << "Order placed successfully!\n";
            }
            break;

        case 2:
            if (orderQueue.empty())
            {
                cout << "No orders to serve.\n";
            }
            else
            {
                int orderServed = orderQueue.front();
                orderQueue.pop();
                cout << "Order " << orderServed << " has been served.\n";
            }
            break;

        case 3:
            if (orderQueue.empty())
            {
                cout << "No orders in the queue.\n";
            }
            else
            {
                cout << "Current orders in the queue:\n";
                queue<int> tempQueue = orderQueue; // Temporary copy for display
                while (!tempQueue.empty())
                {
                    cout << tempQueue.front() << " ";
                    tempQueue.pop();
                }
                cout << endl;
            }
            break;

        case 4:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 4);

    return 0;
}
// PS D:/C++/assignments/output> & ./9.exe
//
// Pizza Parlor Menu:
// 1. Place an order
// 2. Serve next order
// 3. Display current orders
// 4. Exit
// Enter your choice: 1
// Enter order number: 101
// Order placed successfully!
//
// Pizza Parlor Menu:
// Enter your choice: 1
// Enter order number: 102
// Order placed successfully!
//
// Pizza Parlor Menu:
// Enter your choice: 1
// Enter order number: 103
// Order placed successfully!
//
// Pizza Parlor Menu:
// Enter your choice: 3
// Current orders in the queue:
// 101 102 103
//
// Pizza Parlor Menu:
// Enter your choice: 2
// Order 101 has been served.
//
// Pizza Parlor Menu:
// Enter your choice: 3
// Current orders in the queue:
// 102 103
//
// Pizza Parlor Menu:
// Enter your choice: 4
// Exiting...
//
// PS D:/C++/assignments/output>