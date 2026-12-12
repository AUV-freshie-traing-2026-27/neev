#include "matrixlib.h"
#include <vector>
#include <iostream>

using namespace std;
using vvd = vector<vector<double>>;
using vd = vector<double>;
vvd null = vvd(0,vd(0,0));

//Matrix::function_name means that it is a member function of the Matrix class
//but we are defining the class in the .h file, not here

Matrix::Matrix(int r, int c){
	matrix = vvd(r, vd(c,0));
}

Matrix::Matrix(){
	matrix = vvd(0, vd(0,0));
}

Matrix::Matrix(vvd m){
	matrix = m;
}

//first way to print a matrix
//A.print()
void Matrix::print(){
	for(int i=0; i<matrix.size(); i++){
				for(int j=0; j<matrix[0].size(); j++)
						cout << matrix[i][j] << " ";
				cout << "\n";
	}
}

//second way to print a matrix
//print(a)
void print(vvd a){
	for(int i=0; i<a.size(); i++){
				for(int j=0; j<a[0].size(); j++)
						cout << a[i][j] << " ";
				cout << "\n";
	}
}

double& Matrix::operator () (int a, int b){
	return matrix[a][b];
}




/*
//overload cout if we do not want to use M.print()
//this function was not compiling if written inside the class
void operator << (ostream& COUT, Matrix& M){
	for(int i=0; i<M.matrix.size(); i++){
				for(int j=0; j<M.matrix[0].size(); j++)
						cout << M.matrix[i][j] << " ";
				cout << "\n";
	}
}
*/


//I was thinking of overloading the = operator so that you can write C = A + B
//issue is that the LHS is an object while the RHS is a vvd since + returns vvd
//outside the class, the function said that it needs to be a member function
//inside the class, the function said that it has too many arguments
//so i instead am changing the return type of + - * to be a Matrix class object


//overload the + operator
//C = A + B
Matrix operator + (Matrix& M, Matrix& N){
	vvd a = M.matrix;
	vvd b = N.matrix;
	vvd c = vvd(a.size(), vd(a[0].size(),0));

	//checking if they can be added
	if(a[0].size() != b[0].size() || a.size() != b.size()){
		cout << "Incompatible matrices\n";
		return Matrix(); //returns null matrix
	}
	
	for(int i=0; i<a[0].size(); i++){
		for(int j=0; j<a.size(); j++){
			c[j][i] = a[j][i] + b[j][i];		
		}
	}

	//Matrix C = Matrix(c); return C;
	return Matrix(c); //this is shorter
}

//old addition function
//c = add(a,b)
vvd add (vvd a, vvd b){
	vvd c(a.size(), vd(a[0].size(),0));

	//checking if they can be added
	if(a[0].size() != b[0].size() || a.size() != b.size()){
		cout << "Incompatible matrices\n";
		return null;
	}
	
	for(int i=0; i<a[0].size(); i++){
		for(int j=0; j<a.size(); j++){
			c[j][i] = a[j][i] + b[j][i];		
		}
	}
	return c;
}


//overload the - operator
Matrix operator - (Matrix& M, Matrix& N){
	vvd a = M.matrix;
	vvd b = N.matrix;
	vvd c(a.size(), vd(a[0].size(),0));

	//checking if they can be subtracted
	if(a[0].size() != b[0].size() || a.size() != b.size()){
		cout << "Incompatible matrices\n";
		return Matrix(); //returns null matrix
	}
	
	for(int i=0; i<a[0].size(); i++){
		for(int j=0; j<a.size(); j++){
			c[j][i] = a[j][i] - b[j][i];		
		}
	}

	return Matrix(c);
}

//old subtraction function
//c = subtract(a,b)
vvd subtract (vvd a, vvd b){
	vvd c(a.size(), vd(a[0].size(),0));

	//checking if they can be subtracted
	if(a[0].size() != b[0].size() || a.size() != b.size()){
		cout << "Incompatible matrices\n";
		return null;
	}
	
	for(int i=0; i<a[0].size(); i++){
		for(int j=0; j<a.size(); j++){
			c[j][i] = a[j][i] - b[j][i];		
		}
	}
	return c;
}


//helper function used in matrix multiplication
double f(vvd a, vvd b, int j, int i){
	double sum=0;
	for(int k=0; k<a[0].size(); k++){
		sum += a[j][k] * b[k][i];
	}
	return sum;
}


//overload the * operator
//C = A * B
Matrix operator * (Matrix& M, Matrix& N){
	vvd a = M.matrix;
	vvd b = N.matrix;
	vvd c(a.size(), vd(b[0].size(),0));

	if(a[0].size() != b.size()){
		cout << "Incompatible matrices\n";
		return Matrix();
	}

	for(int i=0; i<b[0].size(); i++){
		for(int j=0; j<a.size(); j++){
			c[j][i] = f(a,b,j,i);
		}
	}

	return Matrix(c);
}


//old multiplication function
//c = multiply(a,b)
vvd multiply(vvd a, vvd b){
	vvd c(a.size(), vd(b[0].size(),0));

	if(a[0].size() != b.size()){
		cout << "Incompatible matrices\n";
		return null;
	}

	for(int i=0; i<b[0].size(); i++){
		for(int j=0; j<a.size(); j++){
			c[j][i] = f(a,b,j,i);
		}
	}
	return c;
}