The assignment 7, we will learn about Binary search, vector grade tracker.
Binary search: #include <iostream> // Include the iostream library for input and output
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

Vector grade tracker: #include <iostream> // Include the iostream library for input and output
#include <vector> // Include the vector library to use the vector container
using namespace std; // Use the standard namespace to avoid prefixing std:: before standard library names

int main() // Main function where the program execution begins
{ // Create an empty vector to store grades
    vector<int> grades; // Use a vector to store grades, allowing dynamic resizing as grades are added

    int n; // Variable to store the number of grades to be entered
    cout << "How many grades? "; // Prompt the user to enter the number of grades they want to input
    cin >> n; // Read the user's input and store it in the variable n

    for (int i = 0; i < n; i++) // Loop to input grades from the user
    { // Start of the loop to input grades
        int grade; // Variable to store each grade entered by the user  

        cout << "Enter grade " << i + 1 << ": "; // Prompt the user to enter a grade, indicating the current grade number (i + 1)
        cin >> grade; // Read the user's input and store it in the variable grade

        grades.push_back(grade);// Add the entered grade to the grades vector using push_back, which appends the grade to the end of the vector
    } // End of the loop to input grades

    cout << "Grades: "; // Output the list of grades entered by the user

    for (int g : grades) // Loop to print each grade in the grades vector
    { //Start of the loop to print grades
        cout << g << " "; // Print each grade followed by a space for better readability
    } // End of the loop to print grades

    cout << endl;// Print a newline character to move to the next line after printing all grades

    int sum = 0; // Variable to store the sum of all grades, initialized to 0

    for (int g : grades) // Loop to calculate the sum of all grades in the grades vector
    { // Start of the loop to calculate the sum of grades
        sum += g; // Add each grade to the sum variable to accumulate the total sum of grades
    } // End of the loop to calculate the sum of grades

    cout << "Count: " << grades.size() << endl; // Output the count of grades entered by the user using the size() method of the vector

    double average = static_cast<double>(sum) / grades.size(); // Calculate the average of the grades by dividing the sum by the number of grades, casting sum to double for accurate division

    cout << "Average: " << average << endl; // Output the calculated average of the grades to the console

    int highest = grades[0]; // Initialize the highest grade to the first grade in the vector

    for (int g : grades) // Loop to find the highest grade in the grades vector
    { // Start of the loop to find the highest grade
        if (g > highest) // Check if the current grade is greater than the highest grade found so far
        { // If the current grade is greater, update the highest grade
            highest = g; // Update the highest grade to the current grade
        } // End of the loop to find the highest grade
    } // End of the loop to find the highest grade

    cout << "Highest: " << highest << endl; // Output the highest grade found in the grades vector to the console

    return 0; // Return 0 to indicate successful program execution
} // End of the main function
first of all understand the basic code, let say "const" const means a code cannot be change for regular array, after that it would be consider the rest of the code let say sum+=, this means plus on it with the old i number and become a new i number.
