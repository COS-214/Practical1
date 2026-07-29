#ifndef STREAMING_PIPELINE_H
#define STREAMING_PIPELINE_H

#include "Pipeline.h"

class StreamingPipeline : public Pipeline {
    protected:
     void extract();
     void load();
};

#endif