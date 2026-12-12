#include <iostream>
#include "matrixlib.h"
#include <vector>
#include <fstream>

using namespace std;
using vvd = vector<vector<double>>;

int main(){
	Matrix A = Matrix(2,3);
	A(1,2)=5;
	//A = {{0,0,0},{0,0,5}}

	Matrix B = Matrix({{1,2,3}, {2,3,4}});
	
	Matrix C = A+B;

	C.print();

	return 0;
}
