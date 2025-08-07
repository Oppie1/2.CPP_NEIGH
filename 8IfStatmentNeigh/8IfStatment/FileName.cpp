#include <iostream>

using namespace std;

int main()    // relational operators are < and >
// operational operators are == and != (does not equal0
{
	int h1 = 97;
	int h2 = 77;

	cout << "Ah I see the point at the bottom. Does house1(h1) cost more than house2(h2)? " << endl;
	cout << "This is taking place in the background " << endl;

	if (5 > 3) {
		cout << "Yep, 5 is greater than 4 ;)" << endl;
	}

	if (6 < 8) {
		cout << "Yep, 6 is less than 8!" << endl;
	}

	if (1 == 1) {
		cout << "What do you think about this? 1 Does equal 1 I suppose" << endl;
	}

	if (1 != 4) {
		cout << "1 does NOT equal 4. Wow good stuff but what does this have to do with houses?" << endl;
	}

	if (h1 > h2){
		cout << "House one cost about 20k more than the second house" << endl;
		}

	return 0;

}