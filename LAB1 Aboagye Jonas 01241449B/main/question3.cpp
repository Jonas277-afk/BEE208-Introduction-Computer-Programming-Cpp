#include <iostream>

using namespace std;

int main() {
	int a; 
	int b; 
	int c; 
	double equal;
	
	cout<< "Input a ";
	cin>> a;
	
	cout<< "Input b ";
	cin>> b;
	
	cout<< "Input c ";
	cin>> c;
	
	cout<< "a = " << a << "\n";
	cout<< "b = " << b << "\n";
	cout<< "c = " << c << "\n";
	
if(a == b && b == c){
	
	cout<< "Equal" <<"\n";
	
} else{
	cout<< "Not Equal" <<"\n";
}

system("pause");

	return 0;
}
