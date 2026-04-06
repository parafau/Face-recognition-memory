cmake_minimum_required(VERSION 4.0)

project(FaceRecognitionMemory)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find OpenCV
find_package(OpenCV REQUIRED)

# Create executable
add_executable(FaceRecognitionMemory 
    src/main.cpp
    src/img_view.cpp
    src/path_validate.cpp
    src/video_view.cpp
)

# Include your headers
target_include_directories(FaceRecognitionMemory PRIVATE src)

# Link OpenCV
target_link_libraries(FaceRecognitionMemory ${OpenCV_LIBS})