cmake_minimum_required(VERSION 3.10.2)

project(audio-engine)

find_package(oboe REQUIRED CONFIG)

add_library(audio-engine SHARED audio_engine.cpp)

target_link_libraries(audio-engine oboe::oboe)