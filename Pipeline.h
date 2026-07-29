#ifndef PIPELINE_H
#define PIPELINE_H

#include "ConnectorFactory.h"
#include "Transformation.h"
#include "RunCheckpoint.h"

class Pipeline {
    protected:
     ConnectorFactory* factory;
     vector<Transformation*> steps;
     int stage;
     vector<string> records;
     void connect();
     virtual void extract() =0;
     virtual void transform();
     virtual void load() =0;
    public:
     Pipeline(ConnectorFactory*);
     static void run();
     void addStep(Transformation*);
     void connect();
     RunCheckpoint* createCheckpoint();
     void restore(RunCheckpoint*);
     virtual ~Pipeline();
};

#endif