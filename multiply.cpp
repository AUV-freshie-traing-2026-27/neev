#include "matrixlib.h"
#include <vector>
#include <iostream>

using namespace std;
using vvd = vector<vector<double>>;

double f(vvd a, vvd b, int j, int i){
	double sum=0;
	for(int k=0; k<a[0].size(); k++){
		sum += a[j][k] * b[k][i];
	}
	return sum;
}

vvd multiply(vvd a, vvd b){
	int ay = a.size();
	int ax = a[0].size();
	int by = b.size();
	int bx = b[0].size();

	//need to add error if ax!=by

	vvd c(ay, vector<double>(bx, 0));

	for(int i=0; i<bx; i++){
		for(int j=0; j<ay; j++){
			c[j][i] = f(a,b,j,i);
		}
	}
	return c;
}
