#ifndef TRANSFORMATION_REGISTRY_H
#define TRANSFORMATION_REGISTRY_H

#include <map>
#include <string>

#include <iostream>
#include "Transformation.h"

using namespace std;

class TransformationRegistry {
    private:
     map<string, Transformation*> prototypes;
    public:
        TransformationRegistry();
     void registerStep(string, Transformation*);
     Transformation* create(string);
     ~TransformationRegistry();
};

#endif