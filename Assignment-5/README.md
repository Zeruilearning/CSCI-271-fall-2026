Assignment 5 with array_untils and score_stats; #include // Allows input and output using namespace std; // Allows us to use cin and cout

// Name: Zerui Li // Assignment 5: Array Utilities with Functions

void printForward(const int arr[], int size) { // Defines the forward printing function cout << "Forward: "; // Prints the forward label for (int i = 0; i < size; i++) { // Starts at the first element cout << arr[i] << " "; // Prints the current element } // Ends the loop cout << endl; // Moves to the next line } // Ends printForward

void printReverse(const int arr[], int size) { // Defines the reverse printing function cout << "Reverse: "; // Prints the reverse label for (int i = size - 1; i >= 0; i--) { // Starts at the last element and moves backward cout << arr[i] << " "; // Prints the current element } // Ends the loop cout << endl; // Moves to the next line } // Ends printReverse

int countAbove(const int arr[], int size, int limit) { // Defines the counting function int count = 0; // Starts the counter at 0 for (int i = 0; i < size; i++) { // Visits every element if (arr[i] > limit) { // Checks whether the element exceeds the limit count++; // Increases the counter } // Ends the condition } // Ends the loop return count; // Returns the number of matching elements } // Ends countAbove

int main() { // Starts the main function const int SIZE = 6; // Sets the array size to 6 int values[SIZE] = {14, 3, 27, 9, 50, 21}; // Creates the required array int limit; // Stores the user's limit

printForward(values, SIZE); // Calls the forward printing function
printReverse(values, SIZE); // Calls the reverse printing function

cout << "Count values above: "; // Asks the user for a limit
cin >> limit; // Reads the limit

cout << "Count: " << countAbove(values, SIZE, limit) << endl; // Prints the count

return 0; // Ends the program
} // Ends main

score_stats #include // Gives us cin and cout using namespace std; // Lets us write cout instead of std::cout

int main() { // Program starts here const int SIZE = 5; // The array size never changes int scores[SIZE]; // Holds the 5 test scores

// Input 5 scores
for (int i = 0; i < SIZE; i++) {
    cout << "Enter score " << i + 1 << ": ";
    cin >> scores[i];
}

// Initialize statistics
int sum = 0; // Running total starts at 0
int highest = scores[0]; // Start max from the first element
int lowest = scores[0]; // Start min from the first element

// Calculate sum, highest, and lowest
for (int i = 0; i < SIZE; i++) {
    sum += scores[i]; // Add this score to the total

    if (scores[i] > highest) {
        highest = scores[i]; // Update the highest score
    }

    if (scores[i] < lowest) {
        lowest = scores[i]; // Update the lowest score
    }
}

// Calculate average
double average = static_cast<double>(sum) / SIZE;

// Display all scores
cout << "Scores:";
for (int i = 0; i < SIZE; i++) {
    cout << " " << scores[i];
}
cout << endl;

// Display statistics
cout << "Sum: " << sum << endl;
cout << "Average: " << average << endl;
cout << "Highest: " << highest << endl;
cout << "Lowest: " << lowest << endl;

return 0; // Finished successfully
}

all we already know about these two program, which‘s the classic example for loop, binary search, i update the highest score from array, and i update lowest score and they are compare each other, cout out the final things.

About

CSCI-271-fall-2026 coding learning

Resources
Readme
Activity
Stars
0 stars
Watchers
0 watching
Forks
0 forks
Releases
No releases published
Create a new release
Packages
No packages published
Publish your first package
Contributors
1
 (1)
@Zeruilearning
Zeruilearning
Languages
C++
100%
