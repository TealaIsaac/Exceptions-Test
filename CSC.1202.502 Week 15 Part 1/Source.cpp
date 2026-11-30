// Teala Isaac
// CSC.1202.502
// November 30, 2026

#include <iostream>
#include <cctype>

using namespace std;

char character(char, int);

int main() {
	// Driver to test the functionality of character().
	// 
	// Should output 'b'.
	try {
		cout << character('a', 1) << "\n";
	}
	catch (string errorMessage) {
		cout << errorMessage;
	}

	// Should output invalidRangeException string.
	try {
		cout << character('a', -1) << "\n";
	}
	catch (string errorMessage) {
		cout << errorMessage;
	}

	// Should output 'Y'.
	try {
		cout << character('Z', -1) << "\n";
	}
	catch (string errorMessage) {
		cout << errorMessage;
	}

	// Should output invalidCharacterException string.
	try {
		cout << character('?', 5) << "\n";
	}
	catch (string errorMessage) {
		cout << errorMessage;
	}

	// Should output invalidRangeException string.
	try {
		cout << character('A', 32) << "\n";
	}
	catch (string errorMessage) {
		cout << errorMessage;
	}

	return 0;
}

char character(char start, int offset) {
	string invalidCharacterException = "ERROR: Starting character is not a letter between A-Z or a-z.\n";
	string invalidRangeException = "ERROR: Target character is outside of the accepted range.\n";
	
	if (isalpha(start)) {
		if (!isupper(start) && !islower(start)) {
			throw invalidCharacterException; // Throw an exception if the starting char is not A-Z or a-z.
		}
	}
	else {
		throw invalidCharacterException; // Throw an exception if the starting char is not a letter.
	}

	char target = static_cast<char>(start + offset); // Static cast to ensure the target is a char. Calculate the target using the offset.

	if (!isalpha(target)) {
		throw invalidRangeException; // Throw an exception if the target char is not a letter.
	}

	if ((isupper(start) && islower(target)) || (islower(start) && isupper(target))) {
		throw invalidRangeException; // Throw an exception if the target char is not the same case as the starting char.
	}

	return target;
}