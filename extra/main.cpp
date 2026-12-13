#include "Train.h"
#include "Flight.h"
#include "City.h"

#include <vector>
#include <iostream>
using namespace std;

int main() {
	vector<City> cities = {
		{1, "Tukholma", 1820, 2520},
		{2, "Oslo", 2600, 3600},
		{3, "Koopenhamina", 2800, 3600},
		{4, "Berliini", 3240, 4600},
		{5, "Pariisi", 4830, 6500},
		{6, "Lontoo", 4690, 6200},
		{7, "Rooma", 5440, 7800},
		{8, "Madrid", 6930, 9500},
		{9, "Praha", 3650, 5600},
		{10, "Varsova", 2860, 6200}
	};

	for (const City &c : cities) {
		cout << c.getId() << " | " << c.getName() << endl;
	}

	double choice = 0;
	cout << "Valitse kaupunki (1-10): " << endl;
	cin >> choice;

	const City& chosenCity = cities[choice - 1];

	Flight f;
	Train t;

	double trainEmission = t.calculateEmission(chosenCity.getTrainDistance());
	double flightEmission = f.calculateEmission(chosenCity.getPlaneDistance());

	double population = 5652881;

	double populationEmissionByTrain = trainEmission * population;
	double populationEmissionByFlight = flightEmission * population;

	cout << "Sahkojunalla: " << trainEmission << " CO_2e paastoja" << endl;
	cout << "Lentokoneella: " << flightEmission << " CO_2e paastoja" << endl;

	cout << "Jos koko Suomi matkaisi saman matkan junalla: " << 
		populationEmissionByTrain << " CO_2e paastoja" << endl;
	
	cout << "Jos koko Suomi matkaisi saman matkan lentokoneella: " << 
		populationEmissionByFlight << " CO_2e paastoja" << endl;

	return 0;
}