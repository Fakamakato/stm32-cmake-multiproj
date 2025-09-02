cmake_minimum_required(VERSION 3.16)
# Настройка для embedded

set(CMAKE_C_COMPILER_FORCED TRUE)
set(CMAKE_CXX_COMPILER_FORCED TRUE)

# Поиск компилятора
find_program(CMAKE_C_COMPILER arm-none-eabi-gcc REQUIRED)
find_program(CMAKE_CXX_COMPILER arm-none-eabi-g++ REQUIRED)

set(CMAKE_SYSTEM_NAME Generic)
set(CMAKE_SYSTEM_PROCESSOR arm)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)


project(STM32_MultiProject_Workspace)



# Общие флаги компиляции для всех проектов
set(COMMON_COMPILE_OPTIONS
    -mcpu=cortex-m4
    -mthumb
    -mfpu=fpv4-sp-d16
    -mfloat-abi=hard
    -specs=nosys.specs
    -specs=nano.specs
    -ffunction-sections
    -fdata-sections
    -Wall
    -Og
)

set(COMMON_LINK_OPTIONS
    -specs=nosys.specs
    -specs=nano.specs
    -Wl,--gc-sections
    -Wl,-Map=${PROJECT_NAME}.map
)

# Опция для выбора проекта
option(BUILD_PROJECT_A "Build Project A" ON)
option(BUILD_PROJECT_B "Build Project B" OFF)

# Добавление общих библиотек
add_subdirectory(LibExample)
# add_subdirectory(Common_Libraries/MyProtocolLib)

# Добавление проектов с условиями
if(BUILD_PROJECT_A)
    add_subdirectory(PrjA)
endif()

if(BUILD_PROJECT_B)
    add_subdirectory(PrjB)
endif()

# Полезные кастомные цели
add_custom_target(build_all DEPENDS Project_A.elf Project_B.elf)
add_custom_target(clean_all COMMAND ${CMAKE_COMMAND} --build ${CMAKE_BINARY_DIR} --target clean)

# Информация о конфигурации
message(STATUS "Build configuration:")
message(STATUS "  Project A: ${BUILD_PROJECT_A}")
message(STATUS "  Project B: ${BUILD_PROJECT_B}")
message(STATUS "  Common compile options: ${COMMON_COMPILE_OPTIONS}")