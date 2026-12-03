#include <iostream> // Include the iostream library for input and output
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
