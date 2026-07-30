#ifndef TRANSFORMATION_H
#define TRANSFORMATION_H

#include <string>
#include <vector>

using namespace std;

class Transformation {
    private:
     string name;
    public:
     Transformation(string);
     virtual Transformation* clone() =0;
     virtual vector<string> apply(vector<string>) =0;
     string getName() const;
     virtual ~Transformation() = default;
};

#endif