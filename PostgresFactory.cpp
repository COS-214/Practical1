#include "PostgresFactory.h"

Connector *Postgres::createConnect()
{
    return new PostgresConnector();
}