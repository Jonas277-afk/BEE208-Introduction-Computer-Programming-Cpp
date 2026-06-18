#include <iostream>

using namespace std;

int main(){
	float a, b,  larger;
	
	cout << "Enter first floating number: ";
	cin >> a;
	
	cout << "Enter second floating number: ";
	cin >> b;
	
	larger = (a > b) ? a : b;
	
	cout << "The larger number is: " << larger << "\n";
	
	
	return 0;
}
