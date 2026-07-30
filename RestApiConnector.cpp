#include "RestApiConnector.h"

// Constructor
RestApiConnector::RestApiConnector()
    : Connector("restapi") {}

// Implementation of the abstract function
vector<string> RestApiConnector::extract()
{
    return {"CSV:x1", "CSV:x2", "CSV:x3", "CSV:x3"};
}