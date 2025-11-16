// Sorting: Write a C++ menu driven program to store the percentage of
// marks obtained by the students in an array. Write function for sorting
// array of floating point numbers in ascending order using
// 1. Selection Sort
// 2. Bubble sort
// 3. Insertion sort
// 4. Shell Sort
// 5. Quick sort
// 6. Radix sort
// 7. Display top five scores
// Implement any 4 methods ofsorting. Provide choice to user to take input
// from user or using random numbers.
// Use Standard Template Library (STL) sort function
// CO1,CO2
// Name : Krishna Singh
// Class : SY AI/DS B
// Roll No. : 53
// Assignment No: 10

#include <iostream>
using namespace std;

class Sorting
{
public:
    void selectionSort(float arr[], int n)
    {
        for (int i = 0; i < n - 1; ++i)
        {
            int minIndex = i;
            for (int j = i + 1; j < n; ++j)
            {
                if (arr[j] < arr[minIndex])
                {
                    minIndex = j;
                }
            }
            swap(arr[i], arr[minIndex]);
        }
    }

    void bubbleSort(float arr[], int n)
    {
        for (int i = 0; i < n - 1; ++i)
        {
            for (int j = 0; j < n - i - 1; ++j)
            {
                if (arr[j] > arr[j + 1])
                {
                    swap(arr[j], arr[j + 1]);
                }
            }
        }
    }

    void insertionSort(float arr[], int n)
    {
        for (int i = 1; i < n; ++i)
        {
            float key = arr[i];
            int j = i - 1;
            while (j >= 0 && arr[j] > key)
            {
                arr[j + 1] = arr[j];
                --j;
            }
            arr[j + 1] = key;
        }
    }

    void displayTopScores(float arr[], int n, int top)
    {
        cout << "Top " << top << " scores: ";
        for (int i = n - 1; i >= max(0, n - top); --i)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main()
{
    Sorting sorting;
    int choice, n;
    cout << "Enter the number of students: ";
    cin >> n;

    float *arr = new float[n];

    cout << "Choose how to input data:\n";
    cout << "1. Input from user\n";
    cout << "2. Generate random data\n";
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice)
    {
    case 1:
        cout << "Enter the percentages:\n";
        for (int i = 0; i < n; ++i)
        {
            cout << "Enter percentage for student " << i + 1 << ": ";
            cin >> arr[i];
        }
        break;
    case 2:
        for (int i = 0; i < n; ++i)
        {
            arr[i] = static_cast<float>(rand() % 101); // Random percentage between 0 and 100
        }
        break;
    default:
        cout << "Invalid choice!\n";
        delete[] arr;
        return 1;
    }

    cout << "Original data: ";
    for (int i = 0; i < n; ++i)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    cout << "Choose a sorting algorithm:\n";
    cout << "1. Selection Sort\n";
    cout << "2. Bubble Sort\n";
    cout << "3. Insertion Sort\n";
    cout << "4. Display Top Scores\n";
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice)
    {
    case 1:
        sorting.selectionSort(arr, n);
        break;
    case 2:
        sorting.bubbleSort(arr, n);
        break;
    case 3:
        sorting.insertionSort(arr, n);
        break;
    case 4:
    {
        int top;
        cout << "Enter the number of top scores to display: ";
        cin >> top;
        sorting.displayTopScores(arr, n, top);
    }
    break;
    default:
        cout << "Invalid choice!\n";
        delete[] arr;
        return 1;
    }

    cout << "Sorted data: ";
    for (int i = 0; i < n; ++i)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    delete[] arr;
    return 0;
}
// PS D:/C++/assignments/output> & ./10.exe
//
// Enter the number of students: 6
// Choose how to input data:
// 1. Input from user
// 2. Generate random data
// Enter your choice: 1
// Enter the percentages:
// Enter percentage for student 1: 72.5
// Enter percentage for student 2: 88.0
// Enter percentage for student 3: 59.0
// Enter percentage for student 4: 94.5
// Enter percentage for student 5: 81.2
// Enter percentage for student 6: 68.0
// Original data: 72.5 88 59 94.5 81.2 68
// Choose a sorting algorithm:
// 1. Selection Sort
// 2. Bubble Sort
// 3. Insertion Sort
// 4. Display Top Scores
// Enter your choice: 1
// Sorted data: 59 68 72.5 81.2 88 94.5
//
// PS D:/C++/assignments/output>