#include "core/util.hpp"

namespace util {

	double ReLU(double a) { return a >= 0 ? a : 0; }
	double LReLU(double a) { return a >= 0 ? a : 0.1f * a; }

	void runActivationForMatrix(Eigen::MatrixXd &m, double activate(double)) {
		for (int i = 0; i < m.rows(); i++) {
			for (int j = 0; j < m.cols(); j++) {
				m(i, j) = activate(m(i, j));
			}
		}
	}

	void runActivationForVector(Eigen::VectorXd &v, double activate(double)) {
		for (int i = 0; i < v.size(); i++) {
			v[i] = activate(v[i]);
		}
	}

	void saveMatrixToFile(const char *fileName, const Eigen::MatrixXd &m) {
		std::ofstream fout(fileName);
		if (!fout.is_open())
			throw "open file failed.\n";
		fout << m.rows() << " " << m.cols() << std::endl;
		fout << m;
	}

	void readMatrixFromFile(const char *fileName, Eigen::MatrixXd &m) {
		std::ifstream fin(fileName);
		if (!fin.is_open())
			throw "open file failed.\n";
		int r, c;
		fin >> r >> c;
		m.resize(r, c);
		for (int i = 0; i < r; i++) {
			for (int j = 0; j < c; j++) {
				double d;
				fin >> d;
				m(i, j) = d;
			}
		}
	}

	Eigen::VectorXd softmax(Eigen::VectorXd v) {
		double area = 0;
		for (int i = 0; i < v.size(); i++) {
			area += exp(v(i));
		}
		Eigen::VectorXd res(v.size());
		for (int i = 0; i < v.size(); i++) {
			res(i) = exp(v(i)) / area;
		}
		return res;
	}

	double crossEntropy(Eigen::VectorXd y, Eigen::VectorXd Y) {
		if (y.size() != Y.size())
			throw("exception: cross entropy: vector size unmatch.");
		double d = 0;
		for(int i = 0; i < y.size(); i++) {
			d -= Y(i) * log2(y(i));
		}
		return d;
	}

} // namespace util