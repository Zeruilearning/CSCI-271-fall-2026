Menu_validate full code
#include <iostream>
using namespace std;

//Name: Zerui Li
//Assignment 4: Menu Validation

int main() { // Start of the main function, which is the entry point of the program
    int userinput;  // Variable to store the user's menu choice
    
    do {    // Start of the do-while loop to validate user input
        cout << "Enter a menu choice (1, 2, 3): " << endl;  // Prompt the user for input
        cin >> userinput;   // Read the user's input

    if ( userinput != 1 && userinput != 2 && userinput != 3) {  // Check if the input is not valid (not 1, 2, or 3)
        cout << " Invalid choice, try again. " << endl;     // Display an error message for invalid input
    }   // End of the if statement
    } while (userinput != 1 && userinput != 2 && userinput != 3);   // Continue looping until a valid input (1, 2, or 3) is received
    cout << "Your selected option " << userinput << "." << endl;    // Display the valid menu choice selected by the user

    return 0;   // Return 0 to indicate successful execution of the program
}   // End of the main function

second full code mult_table:
#include <iostream> // Allows input and output
using namespace std; // Allows us to use cin and cout

//Name: Zerui Li
//Assignment 4: Multiplication Table

int main() { // Start of the main function, which is the entry point of the program
    int userinput; // Variable to store the user's input
    
    cout << "Enter a whole number to display its multiplication table: " << endl; // Prompt the user for input
    cin >> userinput; // Read the user's input

    for (int i = 1; i <= 10; i++) { // Loop from 1 to 10 to generate the multiplication table
        cout << userinput << " x " << i << " = " << userinput * i << endl; // Display the multiplication result for each iteration
    } // End of the loop

    return 0; // Return 0 to indicate successful execution of the program
} // End of the main function

Conclusion of these two codes, u have to understand how the while - do loop work, and for loop, something new stuff at here, which's !, this symbol mark it means stop or not to do something, && means or something, || means and something.
