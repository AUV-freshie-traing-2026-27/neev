#include <iostream>
#include "matrixlib.h"
#include <vector>
#include <fstream>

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


	Matrix A = Matrix(2,3);
	A(1,2)=5;
	//A = {{0,0,0},{0,0,5}}
	Matrix B = Matrix({{1,2,3}, {2,3,4}});
	Matrix C = A+B;
	C.print(); cout<<"\n\n";
	//cout << C << "\n\n";

	vvd c = { {-3,2,-1}, {6,-6,7}, {3,-4,4} };
	cout << "Let us perform LU decomp of matrix c, which is: " << "\n";
	print(c); cout<<"\n";

	cout << "The upper triangular matrix is: \n";
	print(U(c)); cout<<"\n";

	cout << "The lower triangular matrix is: \n";
	print(L(c)); cout <<"\n";

	return 0;
}
