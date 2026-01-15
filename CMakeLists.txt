cmake_minimum_required(VERSION 3.15)
project(mini-daw VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Expect JUCE as a subdirectory at externals/JUCE, or install JUCE with CMake config
if(NOT TARGET juce::juce_core)
  if(EXISTS ${CMAKE_SOURCE_DIR}/externals/JUCE/CMakeLists.txt)
    add_subdirectory(externals/JUCE)
  else()
    message(FATAL_ERROR "JUCE not found. Add JUCE as a submodule at externals/JUCE or install JUCE and set JUCE_DIR.")
  endif()
endif()

juce_add_gui_app(mini-daw
  PRODUCT_NAME "mini-daw"
  COMPANY_NAME "Saturns-RIngs13"
)

target_sources(mini-daw PRIVATE
  src/Main.cpp
  src/MainComponent.cpp
  src/AudioEngine.cpp
  src/Track.cpp
)

target_compile_features(mini-daw PRIVATE cxx_std_17)

target_link_libraries(mini-daw PRIVATE
  juce::juce_audio_utils
  juce::juce_gui_extra
)