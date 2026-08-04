et#include "TransformationRegistry.h"

TransformationRegistry::TransformationRegistry() {}

void TransformationRegistry::registerStep(string data, Transformation *prototype)
{
    prototypes.insert({data, prototype});
}

Transformation *TransformationRegistry::create(string key)
{
    for (auto prototype : prototypes) {
        if (prototype.first.compare(key) == 0) {
            return prototype.second->clone();
        }
    }
    return nullptr;
}

TransformationRegistry::~TransformationRegistry()
{   
    for (auto prototype : prototypes) {
        delete prototype.second;
        std::cout << "TransformationRegistry - Destructor works properly\n";
    }
}
