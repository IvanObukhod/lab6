#ifndef DYHOTOMIA_CLASS
#define DYHOTOMIA_CLASS
#include <cmath>

class Dyhotomia_class {
public:
    void setVolums(double a, double b);
    void setTolerance(double eps);
    double derivate(double x);
    double calcRoot();
    double alternativeCalcRoot();
private:
    double a, b, eps;
};

#endif