#include <iostream>
using namespace std;

int main(){
	
	string name1, name2, pnumber, email;

	
	cout << "Please enter your name:" <<endl;
	cin >> name1;
	cout << "Enter the name of the person invited"<<endl;
	cin>> name2;
	cout << "Please enter your local phone number:" <<endl;
	cin >> pnumber;
	cout << "Please enter your email"<<endl;
	cin >> email;	
	cout << " " <<endl;
	cout << "Dear "<<name2<<endl;
	cout << "You are invited to my birthday next week!" <<endl;
	cout << "\t" <<endl;
	cout << "Thanks," <<endl;
	cout <<name1<<endl;
	cout <<pnumber<<endl;
	cout <<email<<endl;

return 0;
}
