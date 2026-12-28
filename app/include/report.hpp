#pragma once
#include <array>
#include <cstddef>
#include <string_view>
#include <vector>
namespace qa {
enum class Result { passed, failed, skipped };
struct Record { std::string_view name; Result result; };
struct Summary { std::size_t passed = 0, failed = 0, skipped = 0; };
Summary summarize(const std::vector<Record>& records) noexcept;
std::string_view label(Result result) noexcept;
}
