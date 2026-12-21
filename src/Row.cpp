#include "Row.h"
#include <stdexcept>

using namespace std;

const vector<Value> &Row::getValues() const
{
    return values;
}

const Value Row::getValue(int index) const
{
    if (index < 0 || index >= values.size())
    {
        throw out_of_range("Index out of range");
    }
    return values[index];
}
