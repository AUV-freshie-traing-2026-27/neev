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
  	
	int temp=0;
        if(R[0][0]==0){
                //go through first column
                while( R[0][0] == 0 ){
                        swap(R[temp],R[0]);
                        temp++;
                }  
        }
        //made the first position non zero

  	              
	return R;
}
