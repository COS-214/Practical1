#ifndef CONNECTOR_FACTORY_H
#define CONNECTOR_FACTORY_H

#include "Connector.h"

class ConnectorFactory {
    public:
        virtual Connector* createConnect() = 0;
        virtual ~ConnectorFactory() = default;
};

#endif