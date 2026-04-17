cmake_minimum_required(VERSION 3.15)
project(Wintermute VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Включение большего количества предупреждений
if(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
    set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -Wall -Wextra")
elseif(MSVC)
    set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} /W3")
endif()

# Настройка путей
set(SOURCE_DIR ${CMAKE_SOURCE_DIR}/src)
set(INCLUDE_DIR ${CMAKE_SOURCE_DIR}/include)

# Поиск зависимостей
find_package(PkgConfig)

# Включение директорий
include_directories(${INCLUDE_DIR})

# Сбор всех исходных файлов
file(GLOB_RECURSE SRC_FILES 
    "${SOURCE_DIR}/*.cpp"
    "${SOURCE_DIR}/*.h"
)

message(STATUS "Source files found:")
foreach(file ${SRC_FILES})
    message(STATUS "  ${file}")
endforeach()

# Проверяем, что есть исходные файлы
if(NOT SRC_FILES)
    message(FATAL_ERROR "No source files found in ${SOURCE_DIR}")
endif()

message(STATUS "Found source files: ${SRC_FILES}")

# Создание исполняемого файла
add_executable(wintermute ${SRC_FILES})

# Подключение библиотек
target_link_libraries(wintermute)

# Дополнительные библиотеки для линковки
target_link_libraries(wintermute stdc++fs)  # Для std::filesystem в C++17

# Информация о сборке
message(STATUS "Build configuration:")
message(STATUS "  - Source directory: ${SOURCE_DIR}")
message(STATUS "  - C++ standard: ${CMAKE_CXX_STANDARD}")