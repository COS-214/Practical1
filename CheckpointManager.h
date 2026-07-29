#ifndef CHECKPOINT_MANAGER_H
#define CHECKPOINT_MANAGER_H

#include "RunCheckpoint.h"

class CheckpointManager {
    private:
     vector<RunCheckpoint*> history;
    public:
     void save(RunCheckpoint*);
     RunCheckpoint* undo();
     ~CheckpointManager();
};

#endif