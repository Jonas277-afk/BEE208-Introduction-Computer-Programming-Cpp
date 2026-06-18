#include <iostream>
#include <string>

using namespace std;

int main(){
	string JonasInput;
	
	cout << "Jonas! Enter a string: ";
	cin >> JonasInput;
	
	if (JonasInput == "Hello") {
		cout << "Hello" << "\n";
	} else {
		cout << "Goodbye" << "\n";
	}
	
	
	return 0;
}
