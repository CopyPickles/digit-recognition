#include "core/model.hpp"
#include "core/util.hpp"

namespace model {

	class model{

		//weights are 32x32
		Eigen::MatrixXd w1, w2, w3, b1, b2, b3;

	public:

		// initlize by reading stored weights
		model(std::string met) {
			if(met == "random") {
				w1 = Eigen::MatrixXd::Random(32, 32);
			} else {
				util::readMatrixFromFile("weights/w1.txt", w1);
				util::readMatrixFromFile("weights/w2.txt", w2);
				util::readMatrixFromFile("weights/w3.txt", w3);
				util::readMatrixFromFile("weights/b1.txt", b1);
				util::readMatrixFromFile("weights/b2.txt", b2);
				util::readMatrixFromFile("weights/b3.txt", b3);
			}
		}

		// runs the network and give prediction
		Eigen::Vector<double, 10> predict(Eigen::Vector<double, 16*16>){

		}

		bool saveWeights() {
			util::saveMatrixToFile("weights/w1.txt", w1);
			util::saveMatrixToFile("weights/w2.txt", w2);
			util::saveMatrixToFile("weights/w3.txt", w3);
			util::saveMatrixToFile("weights/b1.txt", b1);
			util::saveMatrixToFile("weights/b2.txt", b2);
			util::saveMatrixToFile("weights/b3.txt", b3);
		}
	};

}