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


	Matrix X = Matrix(2,3);
	X(1,2)=5;
	//X = {{0,0,0},{0,0,5}}
	Matrix Y = Matrix({{1,2,3}, {2,3,4}});
	Matrix Z = X+Y;
	Z.print(); cout<<"\n\n";
	//cout << Z << "\n\n";

	vvd c = { {-3,2,-1}, {6,-6,7}, {3,-4,4} };
	cout << "Let us perform LU decomp of matrix c, which is: " << "\n";
	print(c); cout<<"\n";

	cout << "The upper triangular matrix is: \n";
	print(U(c)); cout<<"\n";

	cout << "The lower triangular matrix is: \n";
	print(L(c)); cout <<"\n";


	vvd d = { {2,2,3,-2},
              {2,1,-2,0.1},
              {1.2,1,2.4,0},
			  {-1.2,3,0,2} };
	cout << "\nLet us find the determinant of matrix D, which is: \n";
	print(d); cout << "\n";
	cout << "det(D) = " << det(d) <<"\n\n";


	vvd m = {{-3,2,-1},
			 {6,-6,7},
			 {3,-4,4}};
	vd n = {-1,-7,-6};

	cout << "\nLet us now solve the equation Mx = N using LU decomposition\n\n";
	cout << "The matrix M is: \n";
	print(m); cout<<"\n";
	cout << "The vector N is: \n";
	print(n); cout<<"\n";
	cout << "The intermediate vector y is: \n";
	print(gety(m,n)); cout<<"\n";
	cout << "The solution vector x is: \n";
	print(solve(m,n));

	return 0;
}
