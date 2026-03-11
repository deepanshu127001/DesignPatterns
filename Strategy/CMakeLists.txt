cmake_minimum_required(VERSION 3.16)
project(StrategyPattern LANGUAGES CXX)

# Use C++17 throughout
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Where headers live
include_directories(${CMAKE_SOURCE_DIR}/include)

# sources for the library component (the pattern itself)
set(STRATEGY_SOURCES
    src/ProductCatalog.cpp
    src/SortByName.cpp
    src/SortByPrice.cpp
    src/SortByRating.cpp
)

# optional: build a static library for reuse
add_library(strategy_lib STATIC ${STRATEGY_SOURCES})

# simple executable that pulls in the library
add_executable(strategy_demo app/main.cpp)

# link the library
target_link_libraries(strategy_demo PRIVATE strategy_lib)

# install rules (optional)
install(TARGETS strategy_demo strategy_lib
        RUNTIME DESTINATION bin
        ARCHIVE DESTINATION lib)

# make 'make install' create include tree as well
install(DIRECTORY include/ DESTINATION include)
