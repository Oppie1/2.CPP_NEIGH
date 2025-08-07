#include <iostream>
using namespace std;

int main()
{
	int h1;
	int h2;
	int sum;

	cout << "Enter amount of house option1" << endl;
	cin >> h1;

	cout << "Enter amount of house option2" << endl;
	cin >> h2;

	sum = h1 + h2;

	cout << "The cost of the combined house options is:" << sum <<"k"<< endl;

	return 0;
}