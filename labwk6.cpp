#include <iostream>
using namespace std;

int main(){
	int speed, fine = 0;
	char drunk_status;
	bool drunk, notdrunk;
	
    cout << "Enter the speed of the driver (km/hr): ";
    cin >> speed;
    
    cout << "Is the driver drunk? (y/n): ";
    cin >> drunk_status;
    drunk = (drunk_status == 'y' || drunk_status == 'Y');
    notdrunk = (drunk_status == 'y' || drunk_status == 'Y');
    
    int overLimit60 = speed - 60;
    int overLimit70 = speed - 70;
    
  	if (speed > 60 && speed < 65) {
        if (drunk_status) {
            cout << "Warning + tell to take a shower" << endl;
        } else {
            cout << "Warning" << endl;
        }
    } 
	
    else if (speed >= 65 && speed <= 70) {
        if (drunk_status) {
        	fine = overLimit60 * 7;
            cout << "Give the fine of $"<<fine<<" + tell driver to take a shower" << endl;
        } else {
        	fine = overLimit60 * 5;
            cout << "Give the fine of $"<<fine<< endl;
        }
    } 
    
    else if (speed > 70) {
        if (drunk_status) {
            fine = (10 * 7) + (overLimit70 * 15);
            cout << "Give the fine of $"<<fine<<" + driver will spend the day/night in prison" << endl;
        } else {
            fine = (10 * 5) + (overLimit70 * 15);
            cout << "Give the fine of $"<<fine<< endl;
        }
    }
    else {
        cout << "No infringement - speed is at or below the limit." << endl;
    }
	
	
	
	
	
	
return 0;	
}
