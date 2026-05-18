#include "equation_class.h"
#include "cmath"


auto function = [](double x) -> double {
        return exp(x) - exp(-x) - 2;
    };


void Dyhotomia_class::setVolums(double a, double b){
    this->a = a;
    this->b = b;
}

void Dyhotomia_class::setTolerance(double eps){
    this->eps = eps;
}
    
double Dyhotomia_class::derivate(double x){
    return (function(x + eps) - function(x)) / eps;
}

double Dyhotomia_class::alternativeCalcRoot(){
    if(function(a) * function(b) > 0){
        return NAN;
    }

    auto calcDx = [this](double x) {
        return function(x) / derivate(x);
    };

    double dx = eps + 1;
    double x = b;
    while(dx > eps){
        dx = calcDx(x);
        x -= dx;
    }

    return x;
}

double Dyhotomia_class::calcRoot(){
    double a = this->a;
    double b = this->b;

    auto identicalSigns = [this](double a, double b) -> bool {
        return function(a) * function(b) > 0;
    };

    if(identicalSigns(a, b)){
        return NAN;
    }

    double c = (b + a) / 2;
    
    while(b - a > eps){
        (identicalSigns(a, c) ? a : b) = c;

        c = (b + a) / 2;
    }

    return c;
}