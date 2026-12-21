#include <string>
#include <vector>
#include <variant>

using Value = std::variant<int, double, std::string>;

class Row
{
private:
    std::vector<Value> values;

public:
    Row() = default;
    Row(const std::vector<Value> &vals) : values(vals) {}

    const std::vector<Value> &getValues() const;

    const Value getValue(int index) const;
};