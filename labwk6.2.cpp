#include <iostream>
using namespace std;

int main (){
	double num, pos = 0, neg = 0;
	char resp;
	do{
	
	cout <<"Please enter a number between -100 and 100" << endl;
	cin>>num;
	while (num>100 || num < -100){

			cout <<"Invalid input. Please enter a number between -100 and 100" << endl;
			cin>>num;		
		}
		


		if(num>0){
			pos ++;	
		}
		
		else if(num<0){
			neg++;
		}
		
		cout<<"Enter Q to quit or any other key to continue:"<< endl;
		cin>>resp;
		
	} 
	while (resp!='q');
	cout<<"# of positives: "<<pos<<endl;
	cout<<"# of negatives: "<<neg<<endl;
	
	
	
	
	
return 0;
}
