cmake_minimum_required(VERSION 3.16)
project(SymulatorAutomatu VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Debug>:Debug>")


file(GLOB WSZYSTKIE_SRC src/*.cpp)

set(LOGIKA_SRC ${WSZYSTKIE_SRC})
list(FILTER LOGIKA_SRC EXCLUDE REGEX ".*/main\\.cpp$")

add_executable(automat ${WSZYSTKIE_SRC})
target_include_directories(automat PRIVATE include)

include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.15.2.zip
  DOWNLOAD_EXTRACT_TIMESTAMP TRUE
)
FetchContent_MakeAvailable(googletest)

enable_testing()
file(GLOB TEST_SRC tests/*.cpp)
add_executable(testy ${TEST_SRC} ${LOGIKA_SRC})
target_include_directories(testy PRIVATE include)
target_link_libraries(testy PRIVATE GTest::gtest_main)
include(GoogleTest)
gtest_discover_tests(testy)
