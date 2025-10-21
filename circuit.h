#ifndef _CIRCUIT_H
#define _CIRCUIT_H

#include "vector.h"
#include "matrix.h"

/* Data Structures */

typedef enum
{
    voltage,
    resistor,
    current,
} CompType;

typedef struct
{
    char name[10];
    unsigned int n1, n2;
    double value;
    CompType type;
} Component;

typedef struct
{
    // number of components, resistors, voltage source, current source
    unsigned int nC, nR, nV, nI;
    int nN;
    Component *comp;
} Circuit;

/* Interfaces */

Circuit createCircuitFromFile(const char *filename);
void destroyCircuit(Circuit c);
void analyseCircuit(const Circuit c);
Vector solveLinearSystem(Matrix A, Vector b);

#endif