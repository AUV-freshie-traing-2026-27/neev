#include "matrixlib.h"
#include <vector>
#include <iostream>

using namespace std;
using vvd = vector<vector<double>>;

vvd subtract(vvd a, vvd b){
	int ay = a.size();
	int ax = a[0].size();
	int by = b.size();
	int bx = b[0].size();

	//need to add an error message if ax!=bx and ay!=by
	
	vvd c(ay, vector<double>(ax,0));

	for(int i=0; i<ax; i++){
		for(int j=0; j<ay; j++){
			c[j][i] = a[j][i] - b[j][i];		
		}
	}


	return c;
}
