#include <iostream> // Include the iostream library for input and output
using namespace std; // Use the standard namespace to avoid prefixing std:: before standard library names

int main() // Main function where the program execution begins
{ // Define a constant for the size of the array
    const int SIZE = 8; // Define an array of integers with a size of 8 and initialize it with values
    int arr[SIZE] = {11, 22, 33, 44, 55, 66, 77, 88}; // Ask the user to enter a number to search for in the array

    int target; // Variable to store the number to search for
    cout << "Enter a number to search for: "; // Prompt the user for input
    cin >> target; // Read the user's input and store it in the target variable

    int low = 0; // Initialize the low index to 0, which is the first index of the array
    int high = SIZE - 1; // Initialize the high index to SIZE - 1, which is the last index of the array

    int foundIndex = -1; // Variable to store the index of the found target, initialized to -1 to indicate not found

    while (low <= high) // Continue searching while the low index is less than or equal to the high index
    { // Start of the binary search loop
        int mid = (low + high) / 2; // Calculate the middle index of the current search range
        if (arr[mid] == target) // Check if the middle element is equal to the target
        {
            foundIndex = mid; // If found, store the index in foundIndex
            break; // Exit the loop since the target has been found
        } // If the middle element is less than the target, search the right side
        else if (arr[mid] < target) // Check if the middle element is less than the target
        { // If the middle value is smaller, search the right side
            low = mid + 1; // Update the low index to mid + 1 to search the right half of the array
        } // If the middle element is greater than the target, search the left side
        else // Check if the middle element is greater than the target
        { // If the middle value is larger, search the left side
            high = mid - 1;// Update the high index to mid - 1 to search the left half of the array
        }// End of the binary search loop
    }// End of the binary search loop

    if (foundIndex != -1) // Check if the target was found in the array
    { // If foundIndex is not -1, it means the target was found
        cout << target << " found at index " << foundIndex << endl; // Output the index where the target was found
    } // If foundIndex is -1, it means the target was not found
    else // If the target was not found, output a message indicating that
    { // If foundIndex is -1, it means the target was not found
        cout << target << " not found" << endl; // Output a message indicating that the target was not found in the array
    } // End of the if-else statement

    return 0;   // Return 0 to indicate successful program execution
} // End of the main function
