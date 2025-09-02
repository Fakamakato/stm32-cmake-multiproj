project(MyLib LANGUAGES C)

file(GLOB LIB_SOURCES "*.c")
file(GLOB LIB_HEADERS "*.h")

add_library(MyLib STATIC ${LIB_SOURCES})

target_include_directories(MyLib PUBLIC 
    ${CMAKE_CURRENT_SOURCE_DIR}
)

target_compile_options(MyLib PRIVATE ${COMMON_COMPILE_OPTIONS})