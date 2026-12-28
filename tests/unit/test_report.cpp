#include "report.hpp"
#include <gtest/gtest.h>
TEST(Report, Empty) {
    const auto s = qa::summarize({});
    EXPECT_EQ(s.passed, 0u);
    EXPECT_EQ(s.failed, 0u);
    EXPECT_EQ(s.skipped, 0u);
}
TEST(Report, MixedResults) {
    const auto s = qa::summarize({
        {"a", qa::Result::passed},
        {"b", qa::Result::failed},
        {"c", qa::Result::passed},
        {"d", qa::Result::skipped}
    });
    EXPECT_EQ(s.passed, 2u);
    EXPECT_EQ(s.failed, 1u);
    EXPECT_EQ(s.skipped, 1u);
}
TEST(Report, Labels) {
    EXPECT_EQ(qa::label(qa::Result::passed), "PASS");
    EXPECT_EQ(qa::label(qa::Result::failed), "FAIL");
    EXPECT_EQ(qa::label(qa::Result::skipped), "SKIP");
}
