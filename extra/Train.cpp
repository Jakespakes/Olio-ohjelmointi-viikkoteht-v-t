#include "Train.h"

Train::Train() {
	emission = 0.02;
}

double Train::calculateEmission(double d) const {
	return (d * 2) * emission;
}