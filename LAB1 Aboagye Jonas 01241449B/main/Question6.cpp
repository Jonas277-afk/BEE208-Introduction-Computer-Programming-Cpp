#include <iostream>
#include <cctype>

using namespace std;


int main(){
	char ch;
	
	cout<< "Input character: " ;
	cin>> ch;
	
	
	if (isupper(ch) && true) {
		cout << "Uppercase Letter" << "\n";
	
	} else {
		cout << "Not an Uppercase Letter" << "\n";
	}
	
	return 0;
}
