
#include <iostream>
#include <cmath>
using namespace std;

int main ()
{
	string operation;
	double number1,number2;

	cout<<"Enter the first number: ";
	cin>>number1;
	cout<<"Enter the operation (+,-,*,/): ";
	cin>>operation;
	cout<<"Enter the second number: ";
	cin>>number2;

	if (operation=="+"){
    cout<<number1+number2;}
	    else if  (operation=="*"){
	    cout<<number1*number2;}
	    else if (operation=="-"){
	        cout<<number1-number2;}
	        else if (operation=="/"){
	        cout<<number1/number2;}

















	return 0;
}
