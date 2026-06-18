#include <iostream>
#include <string>

using namespace std;

int main(){
	string userInput;
	
	cout << "Enter a string: ";
	getline(cin, userInput);
	
	
	if (userInput.find('a') != string::npos) {
		cout << "Contains 'a' " << "\n";
		
	} else {
		cout << "Does not contain 'a' " << "\n";
		
	}
	
	
	return 0;
	
}
