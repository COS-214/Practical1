#ifndef POSTGRES_CONNECTOR_H
#define POSTGRES_CONNECTOR_H

#include "Connector.h"
\

class PostgresConnector : public Connector {
    public:
        PostgresConnector();
        vector<string> extract() override;
};

#endif