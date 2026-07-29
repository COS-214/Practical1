#ifndef BATCH_PIPELINE_H
#define BATCH_PIPELINE_H

#include "Pipeline.h"

class BatchPipeline : public Pipeline {
    protected:
     void extract();
     void load();
};

#endif