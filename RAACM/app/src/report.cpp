#include "report.hpp"
namespace qa {
Summary summarize(const std::vector<Record>& records) noexcept {
    Summary result;
    for (const auto& record : records) {
        switch (record.result) {
            case Result::passed: ++result.passed; break;
            case Result::failed: ++result.failed; break;
            case Result::skipped: ++result.skipped; break;
        }
    }
    return result;
}
std::string_view label(Result result) noexcept {
    switch (result) {
        case Result::passed: return "PASS";
        case Result::failed: return "FAIL";
        case Result::skipped: return "SKIP";
    }
    return "UNKNOWN";
}
}
