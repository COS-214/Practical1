#include "DeduplicateStep.h"

DeduplicateStep::DeduplicateStep()
    : Transformation("dedup") {}

Transformation *DeduplicateStep::clone()
{
    return new DeduplicateStep();
}

vector<string> DeduplicateStep::apply(vector<string> data)
{
    for (int i = 1; i< data.size(); i++) {
        if (data[i-1].compare(data[i]) == 0) 
        {
            data.erase(data.begin() + i); // The indexing may be wrong for the element that is deleted
        }
    }
    return data;
}
