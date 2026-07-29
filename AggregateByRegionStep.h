#ifndef AGGREGATE_BY_REGION_STEP_H
#define AGGREGATE_BY_REGION_STEP_H

#include "Transformation.h"

class AggregateByRegionStep : public Transformation {
    public:
     Transformation* clone();
     vector<string> apply(vector<string>);
};

#endif