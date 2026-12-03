#include "core/model.hpp"
#include "core/util.hpp"
#include <Eigen/Dense>
#include <iostream>

int main() {
	model::Model mod;
	mod.random();
	mod.saveWeights();
	model::Model modr;
	modr.loadWeights();
	modr.test();
}