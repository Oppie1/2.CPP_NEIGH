#include <iostream>
using namespace std;


void printSomething();//This is a prototype with no parameters to notify main of function at end of program.

int main() {

	printSomething();//Main is the window/entry point into main.  Need it to tell functions outside main what to do.

}

void printSomething() {//This is  a void which means main "calls" and tells function to execute (tells program what to do) and return nothing

	cout << "I think you should choose house 2. Because..." << endl;
	cout << "Look at me printing to the screen! House one stinks!" << endl;
	cout << "My brain hurts" << endl;
}