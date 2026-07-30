#ifndef CSV_CONNECTOR_H
#define CSV_CONNECTOR_H

#include "Connector.h"

class CsvConnector : public Connector {
    public:
        CsvConnector();
        vector<string> extract() override;
};

#endif