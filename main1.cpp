#include <iostream>
#include "matrixlib.h"
#include <vector>
#include <fstream>

using namespace std;
using vvd = vector<vector<double>>;

int main(){
	Matrix A = Matrix(2,3);
	A(1,2)=5;

	Matrix B = Matrix( {1,2,3}, {2,3,4} );
	
	cout << A+B;

	return 0;
}
