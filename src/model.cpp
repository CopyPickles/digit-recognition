#include "core/model.hpp"
#include "core/util.hpp"

namespace model {

	// initialize by reading stored weights
	bool Model::loadWeights() {
		try {
			util::readMatrixFromFile("weights/w1.txt", w1);
			util::readMatrixFromFile("weights/w2.txt", w2);
			util::readMatrixFromFile("weights/w3.txt", w3);
			util::readMatrixFromFile("weights/b1.txt", b1);
			util::readMatrixFromFile("weights/b2.txt", b2);
			util::readMatrixFromFile("weights/b3.txt", b3);
		} catch (const char* msg) {
			std::cout << msg;
			return false;
		}
		return true;
	}

	// initialize by random numbers(only when calling with `Model(true)`)
	void Model::random() {
		w1 = Eigen::MatrixXd::Random(32 * 32, 16 * 16);
		w2 = Eigen::MatrixXd::Random(32 * 32, 32 * 32);
		w3 = Eigen::MatrixXd::Random(10, 32 * 32);
		b1 = Eigen::VectorXd::Random(32 * 32);
		b2 = Eigen::VectorXd::Random(32 * 32);
		b3 = Eigen::VectorXd::Random(10);
	}

	// runs the network and give prediction
	Eigen::Vector<double, 10>
	Model::predict(Eigen::Vector<double, 16 * 16> in) {
		Eigen::VectorXd t;
		t = w1 * in + b1;
		util::runActivationForVector(t, util::LReLU);
		t = w2 * t + b2;
		util::runActivationForVector(t, util::LReLU);
		t = w3 * t + b3;
		util::softmax(t);
		return t;
	}

	bool Model::saveWeights() {
		try {
			util::saveMatrixToFile("weights/w1.txt", w1);
			util::saveMatrixToFile("weights/w2.txt", w2);
			util::saveMatrixToFile("weights/w3.txt", w3);
			util::saveMatrixToFile("weights/b1.txt", b1);
			util::saveMatrixToFile("weights/b2.txt", b2);
			util::saveMatrixToFile("weights/b3.txt", b3);
		} catch (const char *msg) {
			std::cout << msg;
			return false;
		}
		return true;
	}

} // namespace model