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
