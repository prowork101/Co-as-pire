# Troubleshooting the standalone QA example

- Dependency error: verify Conan profile and dependency repository access.
- CMake error: confirm the generated Conan toolchain exists and use a fresh build directory.
- Test failure: inspect CTest output and compare the fictional sample report against the expected test fixture.
- Static analysis: review reported file and line locations before changing code.
- ZIP verification failure: use a fresh copy of the reviewed desktop example package.
