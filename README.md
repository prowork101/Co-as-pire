# RAACM | Independent CI/CD interview portfolio

This independent educational project references the CoAspire product name as the interview topic only. It is not affiliated with CoAspire, is not a model of RAACM, and contains no actual missile software, flight behavior, weapon control, operational data, hardware interfaces, or firmware deployment.

## Application

PortfolioQA is a standalone C++ console program that displays a summary of four fictional software test records. These are made-up examples, not test results from any real product. The demonstration illustrates software quality assurance and reproducible native Linux builds, not actual missile functions.

## Technology

- C++17 and GCC/G++
- CMake, Conan, GoogleTest and CTest
- Cppcheck and Clang-Tidy
- Python, CPack, SHA256
- GitHub Actions native x86-64 and ARM64 Linux runners

## Architecture

Synthetic test records -> C++ report -> console display

Git repository -> Conan -> CMake -> compile -> automated tests -> static analysis -> desktop package -> checksum -> GitHub Actions artifacts for review

Both workflows are for the independent desktop reporting example. There is no deployment, hardware flashing, or release publication.

## Local build (Linux)

Requires CMake 3.23+, GCC, Python 3.11+, Conan 2 and network access to the dependency repository.

```bash
python3 -m venv .venv
source .venv/bin/activate
python -m pip install conan==2.12.2
conan profile detect
conan install . --build=missing -s build_type=Release
cmake --preset host-release
cmake --build --preset host-release
ctest --preset host-release
./build/Release/app/portfolio_qa
```

For a native build without Conan or GoogleTest:

```bash
cmake --preset host-no-gtest
cmake --build --preset host-no-gtest
python3 tests/integration/test_output.py build/no-gtest/app/portfolio_qa
```

The app is a desktop Linux ELF program; it is not firmware. ARM64 CI is an architecture check, not a claim of compatibility with any proprietary hardware.

## Workflow files

- `.github/workflows/ci.yml`: builds and tests the desktop example, runs static analysis and retains test reports.
- `.github/workflows/release.yml`: manual desktop packaging for review, with ZIP checksum verification.

See docs/validation.md for actual validation status. GitHub execution has not been performed.
