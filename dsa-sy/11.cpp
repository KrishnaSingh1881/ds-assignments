// A Dictionary using Hash table: A Dictionary stores key and value pairs
// Data: Set of (key, value) pairs, Keys are mapped to values, Keys must be
// comparable, Keys must be unique.
// Standard Operations: Insert(key, value), Find(key), Delete(key)
// Write a menu driven C++ program to provide above standard operations on dictionaries
// Write a menu driven C++ program to provide all the functions of a
// dictionary (ADT) using hashing and handle collisions using chaining.
// Name : Krishna Singh
// Class : SY AI/DS B
// Roll No. : 53
// Assignment No: 11

#include <iostream>
#include <limits>
#include <cstdlib>

using namespace std;

struct Node
{
    int key;
    Node *next;
    Node(int k) : key(k), next(nullptr) {}
};

class HashTable
{
private:
    Node **buckets; // array of pointers (heads of chains)
    int capacity;

    int hashFunc(int key) const
    {
        int k = key % capacity;
        if (k < 0)
            k += capacity;
        return k;
    }

public:
    HashTable(int cap = 10) : capacity(cap)
    {
        buckets = new Node *[capacity];
        for (int i = 0; i < capacity; ++i)
            buckets[i] = nullptr;
    }

    ~HashTable()
    {
        // free all nodes
        for (int i = 0; i < capacity; ++i)
        {
            Node *cur = buckets[i];
            while (cur)
            {
                Node *tmp = cur;
                cur = cur->next;
                delete tmp;
            }
        }
        delete[] buckets;
    }

    // Insert key if not present
    void insertKey(int key)
    {
        int idx = hashFunc(key);
        Node *cur = buckets[idx];
        while (cur)
        {
            if (cur->key == key)
            {
                cout << "Key " << key << " already exists in bucket " << idx << ".\n";
                return;
            }
            cur = cur->next;
        }
        // insert at head for O(1)
        Node *node = new Node(key);
        node->next = buckets[idx];
        buckets[idx] = node;
        cout << "Inserted " << key << " into bucket " << idx << ".\n";
    }

    // Delete key if present
    void deleteKey(int key)
    {
        int idx = hashFunc(key);
        Node *cur = buckets[idx];
        Node *prev = nullptr;
        while (cur)
        {
            if (cur->key == key)
            {
                if (prev)
                    prev->next = cur->next;
                else
                    buckets[idx] = cur->next;
                delete cur;
                cout << "Deleted " << key << " from bucket " << idx << ".\n";
                return;
            }
            prev = cur;
            cur = cur->next;
        }
        cout << "Key " << key << " not found.\n";
    }

    // Find key
    bool findKey(int key) const
    {
        int idx = hashFunc(key);
        Node *cur = buckets[idx];
        while (cur)
        {
            if (cur->key == key)
                return true;
            cur = cur->next;
        }
        return false;
    }

    // Display table
    void display() const
    {
        cout << "Hash Table (capacity = " << capacity << ")\n";
        for (int i = 0; i < capacity; ++i)
        {
            cout << "Bucket " << i << ": ";
            Node *cur = buckets[i];
            if (!cur)
            {
                cout << "empty";
            }
            else
            {
                bool first = true;
                while (cur)
                {
                    if (!first)
                        cout << " -> ";
                    cout << cur->key;
                    first = false;
                    cur = cur->next;
                }
            }
            cout << '\n';
        }
    }
};

int readInt(const char *prompt)
{
    int x;
    while (true)
    {
        cout << prompt;
        if (cin >> x)
            return x;
        cout << "Invalid input. Try again.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

int main()
{
    int cap = readInt("Enter hash table capacity (positive integer, e.g. 10): ");
    while (cap <= 0)
    {
        cout << "Capacity must be positive.\n";
        cap = readInt("Enter hash table capacity (positive integer, e.g. 10): ");
    }

    HashTable ht(cap);

    while (true)
    {
        cout << "\nMenu:\n"
             << "1] Insert using hash chain\n"
             << "2] Delete from hash table\n"
             << "3] Find in hash table\n"
             << "4] Display\n"
             << "5] Exit\n"
             << "Choose option: ";

        int choice;
        if (!(cin >> choice))
        {
            cout << "Invalid input. Exiting.\n";
            break;
        }

        if (choice == 1)
        {
            int key = readInt("Enter key to insert: ");
            ht.insertKey(key);
        }
        else if (choice == 2)
        {
            int key = readInt("Enter key to delete: ");
            ht.deleteKey(key);
        }
        else if (choice == 3)
        {
            int key = readInt("Enter key to find: ");
            bool found = ht.findKey(key);
            if (found)
                cout << "Key " << key << " found in hash table.\n";
            else
                cout << "Key " << key << " not found.\n";
        }
        else if (choice == 4)
        {
            ht.display();
        }
        else if (choice == 5)
        {
            cout << "Exiting.\n";
            break;
        }
        else
        {
            cout << "Invalid option. Try again.\n";
        }
    }

    return 0;
}
// PS D:/C++/assignments/output> & ./11.exe
//
// Enter hash table capacity (positive integer, e.g. 10): 5
//
// Menu:
// 1] Insert using hash chain
// 2] Delete from hash table
// 3] Find in hash table
// 4] Display
// 5] Exit
// Choose option: 1
// Enter key to insert: 15
// Inserted 15 into bucket 0.
//
// Menu:
// Choose option: 1
// Enter key to insert: 20
// Inserted 20 into bucket 0.
//
// Menu:
// Choose option: 1
// Enter key to insert: 7
// Inserted 7 into bucket 2.
//
// Menu:
// Choose option: 4
// Hash Table (capacity = 5)
// Bucket 0: 20 -> 15
// Bucket 1: empty
// Bucket 2: 7
// Bucket 3: empty
// Bucket 4: empty
//
// Menu:
// Choose option: 3
// Enter key to find: 20
// Key 20 found in hash table.
//
// Menu:
// Choose option: 2
// Enter key to delete: 15
// Deleted 15 from bucket 0.
//
// Menu:
// Choose option: 4
// Hash Table (capacity = 5)
// Bucket 0: 20
// Bucket 1: empty
// Bucket 2: 7
// Bucket 3: empty
// Bucket 4: empty
//
// Menu:
// Choose option: 5
// Exiting.
// PS D:/C++/assignments/output>