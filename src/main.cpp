#include "core/model.hpp"
#include "core/util.hpp"
#include <Eigen/Dense>
#include <iostream>

enum class State {MAIN, TRAIN, TEST};

int main() {
	model::Model m;
	State s = State::MAIN;

	std::cout << "Type 'help' for help\n";
    std::string line;
    while (true) {
        std::cout << "> " << std::flush;
        if (!std::getline(std::cin, line)) {
            std::cout << '\n';
            break;
        }
        if (line == "quit" || line == "exit") {
            break;
        }
		if (line == "help") {
			std::cout << "simple handwritten digit recognition network." << std::endl;
			std::cout << "assure there is a \'weights\' folder under running directory." << std::endl;
			//TODO: helps
		}
		if (line == "save") {
			if(m.saveWeights()) {
				std::cout << "if weights folder exists, weight save successfully." << std::endl;
			} else {
				std::cout << "something went wrong." << std::endl;
			}
		}
		if(line == "load") {
			if(m.loadWeights()) {
				std::cout << "weight load successfully." << std::endl;
			} else {
				std::cout << "something went wrong." << std::endl;
			}
		}
		if(line == "random") {
			m.random();
			std::cout << "ok." << std::endl;
		}
    }
    return 0;
}