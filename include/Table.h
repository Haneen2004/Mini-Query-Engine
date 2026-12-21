#include <string>
#include <vector>
#include <map>
#include "Row.h"
#include <stdexcept>

class Table
{
private:
    std::vector<std::string> columnNames;
    std::vector<Row> rows;
    std::map<std::string, int> columnNameToIndex;

public:
    Table() = default;
    Table(const std::vector<std::string> &colNames) : columnNames(colNames)
    {
        for (int i = 0; i < (int)columnNames.size(); ++i)
        {
            if (columnNameToIndex.find(columnNames[i]) != columnNameToIndex.end())
            {
                throw std::invalid_argument("Duplicate column name: " + columnNames[i]);
            }
            columnNameToIndex[columnNames[i]] = i;
        }
    }

    void addRow(const Row &row);

    int numberOfColumns() const;

    int numberOfRows() const;

    const std::vector<Row> getRows() const;

    const std::vector<std::vector<Value>> getColmnValues(const std::vector<std::string> &columnNames) const;

    const std::vector<Value> getColmnValue(const std::string &columnName) const;

    const std::vector<Row> getRow(const std::string &columnName, const Value &value) const;
};