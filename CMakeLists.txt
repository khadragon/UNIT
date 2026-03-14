cmake_minimum_required(VERSION 3.14)
project(FirstLesson)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)

set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

enable_testing()


add_executable(
  ${PROJECT_NAME}
  ${MODULE_SOURCES}
  "mymodule/mymodule.cpp"
  "testscript.cpp"
 "prime_stub/prime_stub.cpp")

 target_include_directories( ${PROJECT_NAME} PUBLIC prime mymodule prime_stub)


target_link_libraries(
  ${PROJECT_NAME}
  GTest::gtest_main
)


include(GoogleTest)
gtest_discover_tests(${PROJECT_NAME})
