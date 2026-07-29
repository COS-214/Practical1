#ifndef POSTGRES_H
#define POSTGRES_H

#include "ConnectorFactory.h"

class Postgres : public ConnectorFactory {
    public:
     Connector* createConnect();
};

#endif