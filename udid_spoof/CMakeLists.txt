cmake_minimum_required(VERSION 3.18)
project(udidspoof CXX)
add_library(udidspoof SHARED udid.cpp)
set_target_properties(udidspoof PROPERTIES CXX_STANDARD 17 OUTPUT_NAME udidspoof)
