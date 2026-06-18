#include <iostream>

using namespace std;


int main(){
	int a, b;
	
	cout << "Input first number: ";
	cin >> a;
	
	cout << "Input second number: ";
	cin >> b;
	
	cout << "Before swap: a = " << a << ", b = " << b << "\n";
	
	a = a ^ b;
	b = a ^ b;
	a = a ^ b;
	
	cout << "After swap: a = " << a << ", b = " << b << "\n";
	
	
	return 0;
} 
