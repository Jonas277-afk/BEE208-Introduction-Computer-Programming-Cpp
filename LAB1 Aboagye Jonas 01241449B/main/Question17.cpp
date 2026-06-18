#include <iostream>

using namespace std;

int main(){
	int x;
	
	
	cout << "Input your number: ";
	cin >> x;
	
	
	if (x > 0 && (x & (x - 1)) == 0){
		cout << x << " is a power of 2 " "\n";
		
		
	} else{
		cout << x << " is not a power of 2 " "\n";
	}
	
	
	return 0;
}
