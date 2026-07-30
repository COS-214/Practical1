#ifndef REST_API_CONNECTOR_H
#define REST_API_CONNECTOR_H

#include "Connector.h"

class RestApiConnector : public Connector {
    public:
        RestApiConnector();
        vector<string> extract() override;
};

#endif