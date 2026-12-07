#include "matrixlib.h"
#include <vector>
#include <iostream>

using namespace std;
using vvd = vector<vector<double>>;
using vd = vector<double>;

void swap(vd &a, vd &b){
	vd c = a;
	a = b;
	b = c;
}

vvd rref (vvd a){
        vvd R = a;
        int r = R.size();
        int c = R[0].size();    
        int flag=0;
                
        for(int i=0; i<c; i++) { //x coord, col number
                //check if the pivot position has a zero
                if( R[i][i] == 0){
                        //go through all lower positiions
                        //swap if non zero
                        for(int j=i+1; j<r; j++){ //row num
                                if( R[j][i] != 0)
                                        swap(R[j],R[i]);
                        }
                }
        }

        return R;
}
