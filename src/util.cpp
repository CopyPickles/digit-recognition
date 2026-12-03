#include "core/util.hpp"

namespace util {

double ReLU(double a) { return a > 0 ? a : 0; }

void runActivationForMatrix(Eigen::MatrixXd& m, double activate(double)) {
	for(int i = 0; i < m.rows(); i++) {
		for(int j  = 0; j < m.cols(); j++) {
			m(i, j) = activate(m(i, j));
		}
	}
}

bool saveMatrixToFile(const char *fileName, const Eigen::MatrixXd &m) {
	try {
		FILE *f = freopen(fileName, "w", stdout);
		std::cout << m.rows() << " " << m.cols() << std::endl;
		std::cout << m;
		fclose(f);
	} catch (const char *msg) {
		std::cout << msg;
		return false;
	}
	return true;
}

bool readMatrixFromFile(const char *fileName, Eigen::MatrixXd &m) {
	try {
		FILE *f = freopen(fileName, "r", stdin);
		int r, c;
		std::cin >> r >> c;
		Eigen::MatrixXd n(r, c);
		for (int i = 0; i < r; i++) {
			for (int j = 0; j < c; j++) {
				std::cin >> n(i, j);
			}
		}
		m = n;
		fclose(f);
	} catch (const char *msg) {
		std::cout << msg;
		return false;
	}
	return true;
}

} // namespace util