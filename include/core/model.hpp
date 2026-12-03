#pragma once

#include <Eigen/Dense>

namespace mdoel {

	class model {
		Eigen::MatrixXd w1, w2, w3, b1, b2, b3;

	public:
		model(std::string met);
		Eigen::Vector<double, 10> predict(Eigen::Vector<double, 16 * 16>);
		bool saveWeights();
	
	};
} // namespace mdoel
