#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main (){

double x, y;

cout << "Input first value" <<endl;
cin >> x;
cout << "Input second value" <<endl;
cin >> y;
cout << "__________" <<endl;
	
if (x<y){
    	cout << "Lowest value is: "<< x <<endl;
		}
	else {
		cout << "Lowest value is: "<< y << endl;
		}
		
	return 0;
}
