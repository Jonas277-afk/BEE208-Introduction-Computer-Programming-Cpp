#include <iostream>
using namespace std;

int main(){
	long long binary;
	int decimal = 0, base = 1, digit;
	
	cout << "Enter a binary number: ";
	cin >> binary;
	
	while(binary > 0){
		digit = binary % 10;
		decimal += digit * base;
		base *= 2;
		binary /= 10;
	}
	
	cout << "Decimal = "<< decimal << "\n";
	cout << "Octal = " << oct << decimal << "\n";
	cout << "Hexadecimal = " << hex << decimal << "\n";
	
	return 0;
}
