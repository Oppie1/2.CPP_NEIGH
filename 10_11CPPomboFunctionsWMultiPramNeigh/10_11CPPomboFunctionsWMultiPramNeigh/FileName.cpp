#include <iostream>
using namespace std;


void printFavHouseNumber(int x);


int addNumbers(int bath, int bed);


int main()
{
	printFavHouseNumber(28);
	cout << "It has " << addNumbers(3, 5) << " total rooms." << endl;
	
}

void printFavHouseNumber(int x) {
	cout << "The house you selected was " << x << endl;
}

int addNumbers(int bath, int bed) {

	int totalRooms = bath + bed;

	return totalRooms;
}