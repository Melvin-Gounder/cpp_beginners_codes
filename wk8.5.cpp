#include <iostream>
using namespace std;
int main(){
	int sum = 0;
	int i = 7;
	
	do{
	sum += i;
	i = i + 7;	
	}
	while (i <= 1000);
	
	cout << "Sum = " << sum <<endl;
		
	return 0;
}
