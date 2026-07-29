#ifndef REST_APT_FACTORY_H
#define REST_APT_FACTORY_H

#include "ConnectorFactory.h"

class RestApiFactory : public ConnectorFactory {
    public:
     Connector* createConnect();
};

#endif