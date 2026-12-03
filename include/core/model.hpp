#pragma once

#include <Eigen/Dense>

namespace model {

	class Model {
		Eigen::MatrixXd w1, w2, w3, b1, b2, b3;

	public:
		void random();
		void loadWeights();
		Eigen::Vector<double, 10> predict(Eigen::Vector<double, 16 * 16> in);
		bool saveWeights();
		void test();
	};
} // namespace model
