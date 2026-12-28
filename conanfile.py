from conan import ConanFile
from conan.tools.cmake import CMakeDeps, CMakeToolchain, cmake_layout

class PortfolioQA(ConanFile):
    name = "portfolio_qa"
    version = "1.0.0"
    settings = "os", "compiler", "build_type", "arch"
    def requirements(self):
        self.test_requires("gtest/1.16.0")
    def layout(self):
        cmake_layout(self)
    def generate(self):
        CMakeDeps(self).generate()
        toolchain = CMakeToolchain(self)
        toolchain.user_presets_path = False
        toolchain.generate()
