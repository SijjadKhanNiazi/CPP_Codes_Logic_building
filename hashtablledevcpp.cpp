// Include the necessary libraries
#include <iostream>
#include <string>
using namespace std;

// Define the capacity of the hashtable
#define CAPACITY 10

// Define the item structure
struct Item {
    string key; // The key of the item
    string value; // The value of the item
};

// Define the hashtable class
class Hashtable {
    private:
        Item* table[CAPACITY]; // The array of pointers to items
        int count; // The number of items in the hashtable
        int hash(string key); // The hash function
    public:
        Hashtable(); // The constructor
        ~Hashtable(); // The destructor
        void insert(string key, string value); // The insert function
        string search(string key); // The search function
        void remove(string key); // The remove function
        void print(); // The print function
};

// The hash function
int Hashtable::hash(string key) {
    int sum = 0; // Initialize the sum of the ASCII values of the characters in the key
    for (int i = 0; i < key.length(); i++) { // Loop through each index in the string
    char c = key[i]; // Get the character at the index
    sum += c; // Add the ASCII value of the character to the sum
}

    return sum % CAPACITY; // Return the remainder of the sum divided by the capacity as the hash value
}

// The constructor
Hashtable::Hashtable() {
    count = 0; // Initialize the count to zero
    for (int i = 0; i < CAPACITY; i++) { // Loop through each index in the array
        table[i] = nullptr; // Initialize the pointer to null
    }
}

// The destructor
Hashtable::~Hashtable() {
    for (int i = 0; i < CAPACITY; i++) { // Loop through each index in the array
        if (table[i] != nullptr) { // If the pointer is not null
            delete table[i]; // Delete the item
        }
    }
}

// The insert function
void Hashtable::insert(string key, string value) {
    int index = hash(key); // Compute the index of the key using the hash function
    while (table[index] != nullptr && table[index]->key != key) { // While the index is occupied and the key is different
        index = (index + 1) % CAPACITY; // Increment the index and wrap around if necessary
    }
    if (table[index] == nullptr) { // If the index is empty
        table[index] = new Item; // Create a new item
        table[index]->key = key; // Assign the key to the item
        table[index]->value = value; // Assign the value to the item
        count++; // Increment the count
    } else { // If the index is occupied by the same key
        table[index]->value = value; // Update the value of the item
    }
}

// The search function
string Hashtable::search(string key) {
    int index = hash(key); // Compute the index of the key using the hash function
    int start = index; // Store the starting index
    while (table[index] != nullptr && table[index]->key != key) { // While the index is occupied and the key is different
        index = (index + 1) % CAPACITY; // Increment the index and wrap around if necessary
        if (index == start) { // If the index is back to the starting index
            return "Not found"; // Return not found
        }
    }
    if (table[index] == nullptr) { // If the index is empty
        return "Not found"; // Return not found
    } else { // If the index is occupied by the same key
        return table[index]->value; // Return the value of the item
    }
}

// The remove function
void Hashtable::remove(string key) {
    int index = hash(key); // Compute the index of the key using the hash function
    int start = index; // Store the starting index
    while (table[index] != nullptr && table[index]->key != key) { // While the index is occupied and the key is different
        index = (index + 1) % CAPACITY; // Increment the index and wrap around if necessary
        if (index == start) { // If the index is back to the starting index
            return; // Return without deleting anything
        }
    }
    if (table[index] == nullptr) { // If the index is empty
        return; // Return without deleting anything
    } else { // If the index is occupied by the same key
        delete table[index]; // Delete the item
        table[index] = nullptr; // Set the pointer to null
        count--; // Decrement the count
    }
}

// The print function
void Hashtable::print() {
    for (int i = 0; i < CAPACITY; i++) { // Loop through each index in the array
        if (table[i] != nullptr) { // If the pointer is not null
            cout << i << ": " << table[i]->key << " -> " << table[i]->value << endl; // Print the key and value of the item
        } else { // If the pointer is null
            cout << i << ": " << "empty" << endl; // Print empty
        }
    }
}
