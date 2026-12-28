# Co-as-pire

## Overview

An independent RAACM-inspired C++ software quality assurance project demonstrating automated testing, software build automation, artifact management and CI/CD engineering using synthetic test records.

## Technologies

- Application: C++, Linux, ARM64, x86-64
- Build System: CMake, GCC/G++, Conan
- Testing: GoogleTest, CTest
- Security: Cppcheck, Clang-Tidy
- Automation: Python, GitHub Actions
- Artifact Management: CPack, SHA256

## Architecture

Synthetic Test Records → C++ Application → Diagnostic Report

## CI/CD Pipeline

- CI: Dependencies → CMake → Compilation → Testing → Static Analysis
- CD: Packaging → Size Validation → Integrity Verification → Artifact Repository

## Project Structure

```text
Co-as-pire/
├── .github/workflows/
├── app/
├── cmake/
├── tests/
├── scripts/
├── security/
├── docs/
├── CMakeLists.txt
├── CMakePresets.json
├── conanfile.py
└── README.md
```
