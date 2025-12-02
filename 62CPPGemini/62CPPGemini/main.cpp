#include <iostream>
using namespace std;

// Think of exception handling like a fire alarm system for your code.
// It's a way to manage unexpected problems (called "exceptions") that happen while your program is running.
// Without it, an error like dividing by zero or illogical data could crash your entire program.


int main() {
	// The 'try' block is like a "monitored zone".
	// You place code inside 'try' if you think it might cause a problem.
	// The program will "try" to run this code and watch for any exceptions.
	try {
		int momsAge = 30;
		int sonsAge = 34;

		// We're checking if the data is logical. A son shouldn't be older than his mother.
		if (sonsAge > momsAge) {
			// 'throw' is like pulling the fire alarm. 
			// When your code detects a problem, it "throws" an exception to signal that something went wrong.
			// The value thrown (here, the number 99) is an error code we can use to identify the specific problem.
			throw 99;
		}
		// If the 'throw' never happens, the rest of the 'try' block finishes, and the 'catch' block is skipped.
	}
	// The 'catch' block is the emergency response plan.
	// This block only runs if an exception was thrown in the 'try' block.
	// The '(int x)' part means this 'catch' block will only "catch" exceptions that are integers.
	catch (int x) {
		// The code here handles the error, preventing a program crash.
		// We can use 'x' because it holds the value that was thrown (99 in this case).
		cout << "Error: Son cannot be older than mother. Error code: " << x << endl;
	}

	// After the try-catch structure, the program continues to run normally.
	// This demonstrates the power of exception handling: it allows you to gracefully manage errors
	// without the entire application shutting down.
}