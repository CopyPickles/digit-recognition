#include <Eigen/Dense>
#include <iostream>
#include "core/util.hpp"

int main() {
	Eigen::MatrixXd m(2, 2);
	m << 1, 2, 3, 4;
	util::saveMatrixToFile("weights/m.txt", m);
}