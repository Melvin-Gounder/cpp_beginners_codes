#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    const double M_rate = 10.60, F_rate = 8.30, M_tax = 0.35, F_tax = 0.20, overtime = 1.5;
    const int normalhours = 40;
    char category;
    double hoursworked = 0.0;
    double grosswage = 0.0, netwage = 0.0;
    
    cout << "*****************************************" << endl;
    cout << "* Wage Calculator for Shoe Lace Company *" << endl;
    cout << "*****************************************" << endl;
    
    cout << "Enter Category: 'M' for Management, 'F' for Floor Worker: ";
    cin >> category;
    
    if (category != 'M' && category != 'm' && category != 'F' && category != 'f') {
        cout << "Invalid category entered." << endl;
        return 1;
	}
    
    cout << "Enter number of hours worked" << endl;
    cin >> hoursworked;
	
	if (category == 'M' || category == 'm') {
    	if (hoursworked > normalhours) {
       	 grosswage = (normalhours * M_rate) + ((hoursworked - normalhours) * M_rate * overtime);
   	    } else {
        grosswage = hoursworked * M_rate;
    	}
    	netwage = grosswage * (1 - M_tax);
	}

	else (category == 'F' || category == 'f') {
    	if (hoursworked > normalhours) {
       	 grosswage = (normalhours * F_rate) + ((hoursworked - normalhours) * F_rate * overtime);
    	} else {
        grosswage = hoursworked * F_rate;
    	}
    	netwage = grosswage * (1 - F_tax);
	}


	
	cout << "Summary :" <<endl;
	cout << "_______ :" <<endl;
	cout << "Staff Category: " <<category<<endl;
	cout << "Hours Worked: "<<hoursworked<<endl;
	cout <<fixed<<setprecision(2);
	cout << "Your Gross Wage is: "<<grosswage<<endl;
	cout<< "Your Net Wage is: "<<netwage<<endl;
	
		
	return 0;		
}
