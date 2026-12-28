#include "report.hpp"
#include <iostream>
int main() {
    const std::vector<qa::Record> records{
        {"sample-alpha", qa::Result::passed},
        {"sample-beta", qa::Result::passed},
        {"sample-gamma", qa::Result::failed},
        {"sample-delta", qa::Result::skipped}
    };
    std::cout << "Synthetic software QA report (demonstration only)\n";
    for (const auto& record : records) {
        std::cout << record.name << ',' << qa::label(record.result) << '\n';
    }
    const auto total = qa::summarize(records);
    std::cout << "PASS=" << total.passed << " FAIL=" << total.failed
              << " SKIP=" << total.skipped << '\n';
}
