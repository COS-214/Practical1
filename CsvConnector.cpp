#include "CsvConnector.h"

CsvConnector::CsvConnector()
    : Connector("csv") {}

vector<string> CsvConnector::extract()
{
    return {"API:44", "API:45", "API:45"};
}