#ifndef POSTGRES_H
#define POSTGRES_H

#include "ConnectorFactory.h"
#include "PostgresConnector.h"

class Postgres : public ConnectorFactory {
    public:
     Connector* createConnect();
};

#endif