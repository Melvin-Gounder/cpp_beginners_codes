#include <iostream>
using namespace std;

int main() 
{
    double x, y, z;
    cout << "Input the Value of x" <<endl;
    cin >> x;
    cout << "Input the Value of y" <<endl;
    cin >> y;
    
    z = x*y*(y+x);
    cout << "The z value is: "<<z<<endl;
    
    return 0;
}
