cmake_minimum_required(VERSION 4.0)
project(ImageProcessingProject)

set(CMAKE_CXX_STANDARD 20)

add_executable(ImageProcessingProject
        src/TGAImage.h
        src/main.cpp
        src/TGAImage.h
        src/TGAImage.cpp
        src/ImageAlgorithms.h
        src/ImageAlgorithms.cpp
        src/ImageProcessingCLI.cpp
        src/ImageProcessingCLI.h
        src/Helpers.h
        src/Helpers.cpp
)
