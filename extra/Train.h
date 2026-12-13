#ifndef TRAIN_H
#define TRAIN_H

class Train {
public:
	Train();
	double calculateEmission(double) const;
private:
	double distance;
	float emission;
};

#endif