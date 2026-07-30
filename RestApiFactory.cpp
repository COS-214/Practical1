#include "RestApiFactory.h"


Connector *RestApiFactory::createConnect()
{
    return new RestApiConnector();
}