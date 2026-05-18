#include <iostream>
#include "equation_class.h"

using namespace std;

int main(){
    double a, b, eps;
    a = -5;
    b = 5;
    eps = 1e-6;
    Dyhotomia_class *dyh = new Dyhotomia_class();
    dyh->setVolums(a, b);
    dyh->setTolerance(eps);
    cout << "Метод дихотомії: " << dyh->calcRoot() << endl;
    cout << "Метод Ньютона: " << dyh->alternativeCalcRoot() << endl;
    
    delete dyh;
    
}