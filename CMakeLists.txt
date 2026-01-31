cmake_minimum_required(VERSION 3.16)
set(CMAKE_CXX_STANDARD 26)
set(PROJECT_NAME glaze-variant-ubsan-repro)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
project(${PROJECT_NAME} VERSION 1.0.0 LANGUAGES C CXX)

include(FetchContent)

option(SAN "Enable sanitizers" ON)

if (NOT USE_SYSTEM_GLAZE)
	FetchContent_Declare(
	  glaze
	  GIT_REPOSITORY https://github.com/stephenberry/glaze.git
	  GIT_TAG 7fccd73a5e1d9723a4a26d77979ecaa554c45a14 # 6.5.1
	  GIT_SHALLOW FALSE
	  EXCLUDE_FROM_ALL
	)
	FetchContent_MakeAvailable(glaze)
endif()

if (SAN)
	add_compile_options(-fsanitize=address,undefined)
	add_link_options(-fsanitize=address,undefined)
endif()

add_executable(test main.cpp)
