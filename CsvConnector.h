#ifndef CSV_CONNECTOR_H
#define CSV_CONNECTOR_H

#include "Connector.h"

class CsvConnector : public Connector {
    public:
     vector<string> extract();
};

#endif