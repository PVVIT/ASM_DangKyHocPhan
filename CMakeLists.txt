cmake_minimum_required(VERSION 3.16)
project(ASM_DangKyHocPhan LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Bật cảnh báo -Wall theo quy tắc dự án
if(MSVC)
    add_compile_options(/W4)
else()
    add_compile_options(-Wall -Wextra)
endif()

# Thư viện lõi (tách rời hoàn toàn khỏi GUI)
add_library(core STATIC
    src/core/HashTable.cpp
    src/core/LinkedList.cpp
    src/core/PriorityQueue.cpp
    src/core/Sorting.cpp
    src/core/FileIO.cpp
    src/core/QuanLyDKHP.cpp
)

target_include_directories(core PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/src/core
)

# Chương trình chính (giao diện gọi vào core)
add_executable(DangKyHocPhan
    src/main.cpp
)

target_link_libraries(DangKyHocPhan PRIVATE core)

# TODO: Khi tích hợp Dear ImGui + GLFW + OpenGL, thêm các file nguồn ImGui và
# target_link_libraries(DangKyHocPhan PRIVATE glfw opengl32 ...) tại đây.
