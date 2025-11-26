#include <iostream>
#include "Cube.h"

using namespace std;

int main()
{
	Cube box1(7.0); 
	Cube box2(3.0); 

	if(box1.hasLargerVolumeThan(box2))
		cout << "Box1 has a larger volume than Box2." << endl;
	else
		cout << "Box1 is smaller or equal in volume than Box2." << endl;
    cout << "Volume of Box1 is: "<< box1.volume();
	cout << "\nVolume of Box2 is: " << box2.volume()<<endl;
	if(box1.hasLargerVolumeThan(50.0))
		cout << "\nBox1 has a larger volume than 50.0 cubic unit." << endl;
	else
		cout << "\nBox1 is smaller or equal in volume of 50.0 cubic unit." << endl;
}

//the problem with this code is that the costructor Cube has come with a single parameter. the compiler can use implicit conversion to  change the type of the parameter in constructor to class type. now the output is not giving expected result. the result should be- when comparing with 50 that the box1 volume is larger. the argument type of hasLargerVolume is a Cube object. The compiler has converted the double value 50.0 to Cube type by calling the constructor Cube(50.0). so the comparison is happening between box1 and a cube of side 50.0 (with volume 125000.0) which is not expected. to avoid this problem we can use explicit keyword in the constructor declaration like- explicit Cube(double side); now the compiler will not do implicit conversion and will give error if we try to pass a double value to hasLargerVolumeThan function. 
// Output after explicit keyword: this program will give compilation error because hasLargerVolumeThan function is called with a double value 50.0 as an argument which can not be converted to Cube type implicitly now.
// by practice it is recommended to use explicit keyword in single parameter constructors to avoid such issues.