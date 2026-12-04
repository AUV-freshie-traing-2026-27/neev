#include <iostream>
#include "matrixlib.h"
#include <vector>

using namespace std;
using vvd = vector<vector<double>>;

int main(){
	vvd a = { {0.1, 0.2},  {1, 4} };
	vvd b = { {1, 2}, {0, 1} };
	vvd c = multiply(a,b);

	for(int i=0; i<c.size(); i++){
		for(int j=0; j<c[0].size(); j++)
			cout << c[i][j] << " ";
		cout << "\n";
	}

	return 0;
}
