#ifndef CITY_H
#define CITY_H

#include <string>
using namespace std;

class City {
public:
	City(int, string, double, double);
	int getId() const;
	string getName() const;
	double getPlaneDistance() const;
	double getTrainDistance() const;
private:
	int id;
	string name;
	double planeDistance;
	double trainDistance;
};

#endif