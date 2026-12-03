#pragma once

#include <Eigen/Dense>
#include <iostream>
#include <stdio.h>
#include <fstream>

namespace util {

	double ReLU(double a);

	void runActivationForMatrix(Eigen::MatrixXd& m, double activate(double)) ;

	void saveMatrixToFile(const char* fileName, const Eigen::MatrixXd& m) ;

	void readMatrixFromFile(const char* fileName, Eigen::MatrixXd& m) ;
	
} // namespace matrix
