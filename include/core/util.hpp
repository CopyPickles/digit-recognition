#pragma once

#include <Eigen/Dense>
#include <iostream>
#include <stdio.h>

namespace util {

	double ReLU(double a);

	void runActivationForMatrix(Eigen::MatrixXd& m, double activate(double)) ;

	bool saveMatrixToFile(const char* fileName, const Eigen::MatrixXd& m) ;

	bool readMatrixFromFile(const char* fileName, Eigen::MatrixXd& m) ;
	
} // namespace matrix
