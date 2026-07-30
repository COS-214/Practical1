#include "AggregateByRegionStep.h"

AggregateByRegionStep::AggregateByRegionStep()
    : Transformation("aggregate") {}

Transformation *AggregateByRegionStep::clone()
{
    return new AggregateByRegionStep();
}

vector<string> AggregateByRegionStep::apply(vector<string> data)
{
    return { "COUNT=" + to_string(data.size()) };
}
