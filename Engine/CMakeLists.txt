file(GLOB ENGINE_SRC
    Core/*.cpp
)

add_library(Engine STATIC
    ${ENGINE_SRC}
 "Core/Director.cpp" "Core/Director.h")

target_include_directories(Engine PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}
)