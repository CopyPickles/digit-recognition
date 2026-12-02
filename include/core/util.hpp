#pragma once

#include <Eigen/Dense>
#include <iostream>
#include <stdio.h>

namespace util
{

	bool saveMatrixToFile(const char* fileName, const Eigen::MatrixXd& m) ;

	bool readMatrixFromFile(const char* fileName, Eigen::MatrixXd& m) ;
	
} // namespace matrix
