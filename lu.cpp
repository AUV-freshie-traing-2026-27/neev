#include "matrixlib.h"
#include <vector>
#include <iostream>

using namespace std;
using vvd = vector<vector<double>>;

vvd U(vvd a){
	//first trying when no P required

	int n = a.size();
	//a is a square matrix

	vvd L(n, vector<double>(n,0));
	vvd U = a;

	//we need to check (r,c) these cells
	//(1,0) (2,0)...(n-1,0)
	//(2,1) (3,1)...(n-1,1)
	//...(n-1,n-1)

	for(int i=0; i<n; i++){ //row (y coord)
		for(int j=0; j<n; j++){ //column (x coord)
			if(i<=j) break; //not in the lower triangle
			int m = U[i][j] / U[j][j];
			L[i][j] = m;
			for(int k=0; k<n; k++)
				U[i][k] = U[i][k] - m*U[j][k];
		}
	}

	//print(U);
	return U;
}

vvd L(vvd a){
	//first trying when no P required

	int n = a.size();
	//a is a square matrix

	vvd L(n, vector<double>(n,0));
	vvd U = a;

	//we need to check (r,c) these cells
	//(1,0) (2,0)...(n-1,0)
	//(2,1) (3,1)...(n-1,1)
	//...(n-1,n-1)

	for(int i=0; i<n; i++){ //row (y coord)
		for(int j=0; j<n; j++){ //column (x coord)
			if(i<=j) break; //not in the lower triangle
			int m = U[i][j] / U[j][j];
			L[i][j] = m;
			for(int k=0; k<n; k++)
				U[i][k] = U[i][k] - m*U[j][k];
		}
	}

	//print(L);
	return L;
}
