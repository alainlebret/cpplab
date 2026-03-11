/*
 * equ2.cxx
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

/**
 * @file equ2.cxx
 * @author Alain Lebret
 * @version 1.0
 */

#include <iostream>
#include <cmath>
#include "equ2.h"

void calculerRacines(double a, double b, double c) {
    double delta;
    double x, x1, x2;

    if (a == 0) {
        if (b == 0) {
            if (c == 0) {
                cout << "Calcul impossible" << endl;
            } else {
                cout << "Calcul impossible : constante différente de 0" << endl;
            }
        } else {
            cout << "Equation du 1er degré" << endl;
            x = -c / b;
            cout << "x = " << x << endl;
        }
    } else {
        delta = (b * b) - (4 * a * c);
        if (delta < 0) {
            cout << "Calcul impossible" << endl;
        } else if (delta == 0) {
            x = (-b / (2 * a));
            cout << "delta = " << delta << endl;
            cout << "Racines doubles x1 = x2 = " << x << endl;
        } else {
            x1 = ((-b + sqrt(delta)) / (2 * a));
            x2 = ((-b - sqrt(delta)) / (2 * a));
            cout << "delta = " << delta << endl;
            cout << "x1 = " << x1 << endl;
            cout << "x2 = " << x2 << endl;
        }
    }
}
