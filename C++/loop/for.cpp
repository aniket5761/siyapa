

#include <iostream>
#include <stdlib.h>
using namespace std;

int main()
{
	char choice;
	int x, y;
	    cout << "Enter the Operator (+,-,*,/)\n ";
		cin >> choice;
        
		cout << "Enter the 1st numbers: \n ";
        
		cin >> x;
        cout << "Enter the 2nd numbers: \n";
        cin >> y;
		// switch case with operation for each operator
		switch (choice) {
		case '+':
			cout << x << " + " << y << " = " << x + y
				<< endl;
			break;

		case '-':
			cout << x << " - " << y << " = " << x - y
				<< endl;
			break;

		case '*':
			cout << x << " * " << y << " = " << x * y
				<< endl;
			break;
		case '/':
			cout << x << " / " << y << " = " << x / y
				<< endl;
			break;
		default:
			printf("Invalid Operator Input\n");
		}
    return 0;    
}
