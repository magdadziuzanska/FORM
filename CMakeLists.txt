cmake_minimum_required(VERSION 3.20)
project(FORM VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Biblioteka uruchomieniowa C++ wbudowana w program (linkowanie statyczne),
# żeby form.exe działał na komputerach bez Visual C++ Redistributable.
set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Debug>:Debug>")

# Pliki źródłowe w UTF-8 (polskie znaki w komentarzach)
if(MSVC)
  add_compile_options(/utf-8)
endif()

# --- Warstwa domenowa (logika aplikacji) ---
add_library(form_core
  src/Seria.cpp
)
target_include_directories(form_core PUBLIC include)

# --- Aplikacja ---
add_executable(form src/main.cpp)
target_link_libraries(form PRIVATE form_core)

# --- Testy ---
include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.17.0.zip
  DOWNLOAD_EXTRACT_TIMESTAMP TRUE
)
FetchContent_MakeAvailable(googletest)

enable_testing()
add_executable(form_tests
  tests/test_seria.cpp
)
target_link_libraries(form_tests PRIVATE form_core GTest::gtest_main)
include(GoogleTest)
gtest_discover_tests(form_tests)