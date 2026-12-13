#include "Flight.h"

Flight::Flight() {
	emission = 0.13;
}

double Flight::calculateEmission(double d) const {
	return (d * 2) * emission;
}