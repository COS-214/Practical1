#include "CsvFactory.h"
#include "CsvConnector.h"

Connector *CsvFactory::createConnect()
{
    return new CsvConnector();
}