#include "Table.h"
using namespace std;

void Table::addRow(const Row &row)
{
    if (row.getValues().size() != columnNames.size())
    {
        throw invalid_argument("Row size does not match number of columns");
    }

    rows.push_back(row);
}

int Table::numberOfColumns() const
{
    return columnNames.size();
}

int Table::numberOfRows() const
{
    return rows.size();
}

const vector<Row> Table::getRows() const
{
    return rows;
}

const vector<vector<Value>> Table::getColmnValues(const vector<string> &columnNames) const
{
    vector<int> indices;
    for (const string &colName : columnNames)
    {
        if (columnNameToIndex.find(colName) == columnNameToIndex.end())
        {
            throw invalid_argument("Column name does not exist");
        }
        indices.push_back(columnNameToIndex.at(colName));
    }

    vector<vector<Value>> columnValues;

    for (auto &row : rows)
    {
        vector<Value> rowValues;
        for (int index : indices)
        {
            rowValues.push_back(row.getValue(index));
        }
        columnValues.push_back(rowValues);
    }

    return columnValues;
}

const vector<Value> Table::getColmnValue(const string &columnName) const
{
    if (columnNameToIndex.find(columnName) == columnNameToIndex.end())
    {
        throw invalid_argument("Column name does not exist");
    }

    int index = columnNameToIndex.at(columnName);

    vector<Value> columnValues;
    for (auto &row : rows)
    {
        columnValues.push_back(row.getValue(index));
    }
    return columnValues;
}

const vector<Row> Table::getRow(const string &columnName, const Value &value) const
{
    if (columnNameToIndex.find(columnName) == columnNameToIndex.end())
    {
        throw invalid_argument("Column name does not exist");
    }

    int index = columnNameToIndex.at(columnName);
    vector<Row> result;
    for (const auto &row : rows)
    {
        if (row.getValue(index) == value)
        {
            result.push_back(row);
        }
    }
    return result;
}