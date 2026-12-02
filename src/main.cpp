#include <Eigen/Dense>
#include <iostream>
#include "digit_recognition_core/util.hpp"

int main() {
	Eigen::MatrixXd m(2, 2);
	m << 1, 2, 3, 4;
	util::saveMatrixToFile("weights/m.txt", m);
}