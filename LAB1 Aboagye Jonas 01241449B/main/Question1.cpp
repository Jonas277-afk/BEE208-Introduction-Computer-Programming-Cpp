#include <iostream>

using namespace std;

int main() {
	int a;
	int b; 
	double sum;
	double difference;
	double product;
	double quotient;
	
	cout<< "Input a: ";
	cin>> a;
	
	cout<< "Input b: ";
	cin>> b;
	
	cout<< "a = " << a << "\n";
	cout<< "b = " << b << "\n";
	
	sum = a+b;
	
	difference = a-b;
	
	product = a*b;
	
	quotient = a/b;
	
	cout<< "Sum of a and b is: " <<sum << "\n";
	
	cout << "Difference of a and b is: " <<difference << "\n";
	
	cout<< "Product of a and b is: " <<product << "\n";
	
	cout<< "Quotient of a and b is: " <<quotient << "\n";
	
	return 0;
}
