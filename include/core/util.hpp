#pragma once

#include <Eigen/Dense>
#include <fstream>
#include <iostream>
#include <stdio.h>

namespace util {

	double ReLU(double a);
	double LReLU(double a);

	void runActivationForMatrix(Eigen::MatrixXd &m, double activate(double));
	void runActivationForVector(Eigen::VectorXd &v, double activate(double));

	void saveMatrixToFile(const char *fileName, const Eigen::MatrixXd &m);
	void readMatrixFromFile(const char *fileName, Eigen::MatrixXd &m);

	Eigen::VectorXd softmax(Eigen::VectorXd v);
	double crossEntropy(Eigen::VectorXd y, Eigen::VectorXd Y) ;
} // namespace util
