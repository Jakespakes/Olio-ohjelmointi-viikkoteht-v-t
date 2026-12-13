#include "City.h"

City::City(int i, string n, double p, double t) {
	id = i;
	name = n;
	planeDistance = p;
	trainDistance = t;
}

int City::getId() const {
	return id;
}

string City::getName() const {
	return name;
}

double City::getPlaneDistance() const {
	return planeDistance;
}

double City::getTrainDistance() const {
	return trainDistance;
}