#include <iostream>
#include "Table.h"

int main()
{
    Table employees({"id", "name", "age"});

    employees.addRow(Row({1, std::string("Ali"), 25}));
    employees.addRow(Row({2, std::string("Sara"), 22}));
    employees.addRow(Row({3, std::string("Omar"), 30}));

    std::cout << "Number of rows: "
              << employees.numberOfRows() << '\n';

    std::cout << "Number of columns: "
              << employees.numberOfColumns() << '\n';

    auto names = employees.getColmnValue("name");

    for (const auto &name : names)
    {
        std::cout << std::get<std::string>(name) << '\n';
    }

    return 0;
}