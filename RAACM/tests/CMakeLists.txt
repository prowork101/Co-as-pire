find_package(GTest CONFIG REQUIRED)
include(GoogleTest)
add_executable(qa_tests unit/test_report.cpp)
target_link_libraries(qa_tests PRIVATE qa_report GTest::gtest_main)
portfolio_qa_warnings(qa_tests)
gtest_discover_tests(qa_tests)
find_package(Python3 REQUIRED COMPONENTS Interpreter)
add_test(NAME report_output COMMAND "${Python3_EXECUTABLE}"
  "${CMAKE_CURRENT_SOURCE_DIR}/integration/test_output.py" "$<TARGET_FILE:portfolio_qa>")
add_test(NAME package_helpers COMMAND "${Python3_EXECUTABLE}"
  "${CMAKE_CURRENT_SOURCE_DIR}/integration/test_helpers.py")
