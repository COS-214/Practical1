#ifndef RUN_CHECKPOINT_H
#define RUN_CHECKPOINT_H

#include <vector>
#include <string>

using namespace std;

class RunCheckpoint {
    private:
     int stage;
     vector<string> records;
    public:
     RunCheckpoint(int, vector<string>);
     int getStage() const;
     vector<string> getRecords() const;
};

#endif