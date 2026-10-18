#include <iostream>
using namespace std;

int main() 
{
int height, radius;
double volume;
    cout << "Height: ";
    cin >> height;
    cout << "Radius: ";
    cin >> radius;
volume = (22.0/7) * (radius * radius) * height;
cout<<"The VOLUME is "<<volume<< endl;

system("PAUSE");
return 0;
}



