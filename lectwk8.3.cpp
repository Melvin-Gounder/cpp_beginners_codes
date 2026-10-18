#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

double id_lesser (double num1, double num2){
	double min;
	
	if (num1<num2)
		min = num1;
	else
		min = num2;
	return min;
}

int main (){
		double minimum = id_lesser(100, 1200);
		
		cout << min <<endl;
		
	return 0;
}
