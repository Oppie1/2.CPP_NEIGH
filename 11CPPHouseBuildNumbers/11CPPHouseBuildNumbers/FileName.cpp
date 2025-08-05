#include <iostream>
using namespace std;


int addNumbers(int house1, int house2, int house3, int house4) {
	int answer = house1 + house2 + house3 + house4;
	return answer;
}

int main() {

	int totalHouses = addNumbers(2, 3, 5, 3);//Creating a variable allows us to use this "totalHouses
	//further down in the program if necessary.

	cout << "There are currently " << totalHouses<< " houses in the neighborhood" << endl;
	//Technically we can put "addNumbers (2,3,5,3)" but typically it is best to create a varriable
}