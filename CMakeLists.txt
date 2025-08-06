# Specify the minimum required version of CMake.
# A modern version (3.5 or higher) is recommended.
cmake_minimum_required(VERSION 4.0)

# Define your project. Explicitly declare it as a C++ project.
# The `VERSION` and `DESCRIPTION` are good practice for larger projects.
project(spaceInvaders
        VERSION 1.0.0
        DESCRIPTION "A practice project to recreate classic Space Invaders."
        LANGUAGES CXX
)

# ==============================================================================
# C++ Standard Compliance
# ==============================================================================

# Enforce C++23 standard.
# CMAKE_CXX_STANDARD: Sets the C++ standard version to use.
# CMAKE_CXX_STANDARD_REQUIRED: If ON, CMake will fail if the compiler doesn't support the requested standard.
# CMAKE_CXX_EXTENSIONS: If OFF, disables compiler-specific extensions, enforcing strict standard compliance.
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# ==============================================================================
# Compiler Warnings and Best Practices
# ==============================================================================

# Define a common set of compiler warnings for best practices.
# These flags are generally compatible with GCC, Clang, and MSVC (though MSVC uses different syntax).
# We'll use generator expressions for compiler-specific flags to ensure portability.

# Common warnings (GCC/Clang style)
set(COMMON_CXX_WARNINGS
        -Wall                 # Enable all common warnings
        -Wextra               # Enable extra warnings
        -Wpedantic            # Enforce strict standard compliance (pedantic warnings)
        -Wshadow              # Warn when a local variable shadows another variable
        -Wnon-virtual-dtor    # Warn if a class has virtual functions but a non-virtual destructor
        -Wold-style-cast      # Warn for C-style casts in C++
        -Wcast-align          # Warn when a pointer cast results in a stricter alignment requirement
        -Wunused              # Warn about unused variables, functions, etc.
        -Woverloaded-virtual  # Warn when a virtual function is overloaded but not overridden
        -Wconversion          # Warn for implicit conversions that might change value
        -Wsign-conversion     # Warn for conversions between signed and unsigned types that might change value
        -Wnull-dereference    # Warn if a dereference of a null pointer is detected
        -Wdouble-promotion    # Warn if float is implicitly promoted to double
        -Wformat=2            # More stringent format string checks
        -Werror               # Treat warnings as errors (highly recommended for robust code)
        -Weffc++

)

# NEW: Set the output directory for the executable.
# We set this to a 'bin' directory inside the project's source directory.
# The `CMAKE_CURRENT_SOURCE_DIR` variable points to the directory containing
# this CMakeLists.txt file.
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/bin")

# Find the Raylib library on your system.
# The 'REQUIRED' keyword ensures that the build will fail if Raylib is not found.
# If Raylib was installed correctly, CMake will find its configuration file.
find_package(raylib 3.0 REQUIRED)

# Add your executable.
# Replace 'main.cpp' with the name of your primary source file.
# If you have multiple source files, list them all here.
# For example: add_executable(my_raylib_app main.cpp Game.cpp)
add_executable(${PROJECT_NAME}
        src/main.cpp
        src/Game.cpp
)

# Add my project-specific directories as well
target_include_directories(${PROJECT_NAME} PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/include # Add your custom header directory
)


# Link your executable against the found Raylib library.
# We use the imported target name 'raylib' which is provided by the
# Raylib CMake configuration.
# 'PRIVATE' means that the Raylib library is only needed for the
# implementation of 'my_raylib_app', and not for any other libraries
# that might link to it later.
target_link_libraries(${PROJECT_NAME} PRIVATE raylib)
