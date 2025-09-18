#include "point.h"
#include <iostream>
using namespace std;

Laptop::Laptop(const char *m, const char *c, double p)
{
    model = new char[strlen(m) + 1];
    strcpy(model, m);
    color = new char[strlen(c) + 1];
    price = p;
}

void Laptop::Print()
{
    cout << "Model: " << model << "\tColor: " << color << "\tPrice: " << price << endl;
}

Laptop::~Laptop()
{
    cout << "Destructor";
    delete[] model;
    delete[] color;
}
