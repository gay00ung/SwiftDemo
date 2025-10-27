cmake_minimum_required(VERSION 3.22.1)
project(swift_demo_bridge)

add_library(jnibridge SHARED jni_bridge.c)

find_library(log-lib log)
find_library(dl-lib dl)

target_link_libraries(jnibridge ${log-lib} ${dl-lib})
