#include <iostream>

using namespace std;

int main(){
	int num;
	
	cout << "Enter number: ";
	cin >> num;
	
	if (num % 2 != 0 && num & 3 == 0) {
		cout << num << " is both odd and divisible by 3" << "\n";
		
	} else {
		cout << num << " is neither odd nor divisible by 3" << "\n";
	}
	
	
	return 0;
}
