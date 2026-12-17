#include <iostream>
using namespace std;
int main() {
	int a;
	int b;
	char x;
	cout<< "Please enter first number : ";
	cin>> a;
	cout<< "Please enter second number : ";
	cin>> b;
	cout<<"\n--- Basic calculation---"<< endl;
			cout<< "Select any function (+,-,*,/): ";
	cin>> x;
	switch (x) {
		case '+':
			cout<<"Addition : " << a+b<< endl;
			break;
		case '-':
			cout<<"Subtraction : "<< a-b<< endl;
			break;
		case '*': 
			cout<<"Multilplication : "<< a*b<< endl;
			break;
		case '/':
			if(b==0) {
				cout<<"Invalid input!"<< endl;
			}
			else{
				cout<<"Division : "<< a/b<< endl;	
			}
			break;
			case '%': 
			cout<<"Remainder : "<< a%b<< endl;
			break;
		default :
			cout<<"Proper operation not chosen!"<< endl;
			
	}
	return 0;
}

