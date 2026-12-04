#include "matrixlib.h"
#include <vector>
#include <iostream>

using namespace std;
using vvd = vector<vector<double>>;

void print (vvd a){

	for(int i=0; i<a.size(); i++){
                for(int j=0; j<a[0].size(); j++)
                        cout << a[i][j] << " ";
                cout << "\n";
        }


}

vvd add (vvd a, vvd b){
	int ay = a.size();
	int ax = a[0].size();
	int by = b.size();
	int bx = b[0].size();

	//need to add an error message if ax!=bx or ay!=by
	
	vvd c(ay, vector<double>(ax,0));

	for(int i=0; i<ax; i++){
		for(int j=0; j<ay; j++){
			c[j][i] = a[j][i] + b[j][i];		
		}
	}


	return c;
}

vvd subtract(vvd a, vvd b){
	int ay = a.size();
	int ax = a[0].size();
	int by = b.size();
	int bx = b[0].size();

	//need to add an error message if ax!=bx or ay!=by
	
	vvd c(ay, vector<double>(ax,0));

	for(int i=0; i<ax; i++){
		for(int j=0; j<ay; j++){
			c[j][i] = a[j][i] - b[j][i];		
		}
	}


	return c;
}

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
