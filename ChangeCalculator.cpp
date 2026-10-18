// Author: Melvin Gounder
// Date: 19/3/25
// Program: Pizza and Bakery Calculator
#include <iostream>
#include <iomanip>
using namespace std;

//1

int main(){
	int quantity;
	double totalcost, amountpaid, change;
	const double med_pizza_price = 10.50;
	const int TEN=10, FIVE=5, TWO=2, ONE=1, FIFTYCENTS=0.50, TWENTYCENTS=0.50, TENCENTS=0.50, FIVECENTS=0.50;
	
	cout << "___________________________________________________________"<< endl;
	cout << "Welcome to Yummy Pizza & Bakery Shop!"<< endl;
	cout << "We only sell our most popular mdeium-size pizza for $10.50!"<< endl;
	cout << "It's the best deal in town so come grab a slice now!'"<< endl;
	cout << "___________________________________________________________"<< endl;
    cout << "Enter the amount of pizzas ordered: ";
    cin >> quantity;
    
    totalcost = quantity*med_pizza_price;
    
	cout << fixed << setprecision(2);
    cout << "Your total cost is $" <<totalcost<<endl;
    cout << "Enter amount paid: ";
    cin >> amountpaid;
    
	change = amountpaid - totalcost;
	
    if (amountpaid<totalcost){
    	cout << "Sorry the amount paid is less than the amount required. Please pay require amount" <<endl;
		}
	else {
		cout << "Your change is $" <<change<< endl;
		}

//2

	
return 0;	
}

