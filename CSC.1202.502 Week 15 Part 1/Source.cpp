// Teala Isaac
// CSC.1202.502
// November 30, 2026

#include <iostream>
#include <cctype>

using namespace std;

char character(char, int);

int main() {


	return 0;
}

char character(char start, int offset) {
	string invalidCharacterException = "ERROR: Starting character is not a letter between A-Z or a-z.\n";
	string invalidRangeException = "ERROR: Target character is not a letter.\n";
	
	if (isalpha(start)) {
		//if (isupper(start)) { // Not sure if this is necessary.
			if (start < 'A' || start > 'Z') {
				throw invalidCharacterException; // Throw an exception if the starting char is not A-Z.
			}
		//}
		//else {
			if (start < 'a' || start > 'z') {
				throw invalidCharacterException; // Throw an exception if the starting char is not a-z.
			}
		//}
	}
	else {
		throw invalidCharacterException; // Throw an exception if the starting char is not a letter.
	}

	char target = static_cast<char>(start + offset); // Static cast to ensure the target is a char. Calculate using the offset.

	if (!isalpha(target)) {
		throw invalidRangeException; // Throw an exception if the target char is not a letter.
	}

	return target;
}