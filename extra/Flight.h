#ifndef FLIGHT_H
#define FLIGHT_H

class Flight {
public:
	Flight();
	double calculateEmission(double) const;
private:
	double distance;
	float emission;
};

#endif