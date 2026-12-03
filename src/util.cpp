#include "core/util.hpp"

namespace util {

	double ReLU(double a) { return a > 0 ? a : 0; }

	void runActivationForMatrix(Eigen::MatrixXd &m, double activate(double)) {
		for (int i = 0; i < m.rows(); i++) {
			for (int j = 0; j < m.cols(); j++) {
				m(i, j) = activate(m(i, j));
			}
		}
	}

	void saveMatrixToFile(const char *fileName, const Eigen::MatrixXd &m) {
		std::ofstream fout(fileName);
		if(!fout.is_open()) throw "open file failed.\n";
		fout << m.rows() << " " << m.cols() << std::endl;
		fout << m;
	}

	void readMatrixFromFile(const char *fileName, Eigen::MatrixXd &m) {
		std::ifstream fin(fileName);
		if(!fin.is_open()) throw "open file failed.\n";
		int r, c;
		fin >> r >> c;
		m.resize(r, c);
		// Eigen::MatrixXd n(r, c);
		for (int i = 0; i < r; i++) {
			for (int j = 0; j < c; j++) {
				double d;
				fin >> d;
				m(i, j) = d;
			}
		}
		// m = n;
	}

} // namespace util