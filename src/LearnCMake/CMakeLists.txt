##C++
add_library(Learnplusplus OBJECT)
add_library(Learn++::Learn++ ALIAS Learnplusplus)
target_sources(Learnplusplus
    PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/src/LearnCMake.cpp

    PUBLIC
        FILE_SET HEADERS
        BASE_DIRS include
        FILES ${CMAKE_CURRENT_SOURCE_DIR}/include/LearnCMake.hpp
    PUBLIC
        FILE_SET CXX_MODULES
        TYPE CXX_MODULES
        FILES ${CMAKE_CURRENT_SOURCE_DIR}/src/LearnCMake.cppm
)
target_compile_definitions(Learnplusplus
    PUBLIC
        AUTHOR_LEARN_CMAKE="${AUTHOR_LEARN_CMAKE}"
        LearnCMake_VERSION_MAJOR="${CMAKE_PROJECT_VERSION_MAJOR}"
        LearnCMake_VERSION_MINOR="${CMAKE_PROJECT_VERSION_MINOR}"
        LearnCMake_VERSION_PATCH="${CMAKE_PROJECT_VERSION_PATCH}"
)
target_compile_features(Learnplusplus PUBLIC cxx_std_26)