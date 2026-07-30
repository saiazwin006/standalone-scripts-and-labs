#include <iostream>
#include <string>

int main()
{
	std::string input; 
	std::string buffer;

	std::cout << "\n---Safe C++ Demonstration---\n";
	std::cout << "Enter your name: ";
	std::cin >> input;


	std::cout << "Hello, " << input << "!";

	/* Safe copy */
	buffer = input;

	std::cout << "\nStored name in buffer: " << buffer << "\n";
	std::cout << "\nProgram Executed Successfully!\n";

	return 0;
}