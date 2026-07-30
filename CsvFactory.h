#ifndef CSV_FACTORY_H
#define CSV_FACTORY_H

#include "ConnectorFactory.h"

class CsvFactory : public ConnectorFactory {
    public:
     Connector* createConnect();
     ~CsvFactory();
};

#endif