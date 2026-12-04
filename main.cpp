#include <iostream>
#include "matrixlib.h"
#include <vector>

using namespace std;
using vvd = vector<vector<double>>;

int main(){
	vvd a = { {0.1, 0.2},  {1, 4} };
	vvd b = { {1, 2}, {0, 1} };

	cout << "The test matrices are: " << "\n\n";
	print(a); cout<<"\n";
	print(b); cout<<"\n";
	
	cout << "A + B = " << "\n";
	print(add(a,b)); cout<<"\n";

	cout << "A - B = " << "\n";
	print(subtract(a,b)); cout<<"\n";

	cout << "A * B = " << "\n";	
	print(multiply(a,b)); cout<<"\n";

	return 0;
}
