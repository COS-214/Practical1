#ifndef POSTGRES_CONNECTOR_H
#define POSTGRES_CONNECTOR_H

#include "Connector.h"

class PostgresConnector : public Connector {
    public:
     vector<string> extract();
};

#endif