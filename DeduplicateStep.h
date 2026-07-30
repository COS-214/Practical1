#ifndef DEDUPLICATE_STEP_H
#define DEDUPLICATE_STEP_H

#include "Transformation.h"

class DeduplicateStep : public Transformation {
    public:
        DeduplicateStep();
        Transformation* clone();
        vector<string> apply(vector<string>);
};

#endif