cmake_minimum_required(VERSION 3.22)
project(WebBlock VERSION 0.1.0 LANGUAGES CXX)

include(FetchContent)
FetchContent_Declare(
    preloader_android
    GIT_REPOSITORY https://github.com/LiteLDev/preloader-android.git
    GIT_TAG 0.2.2
)
FetchContent_MakeAvailable(preloader_android)

add_library(webblock SHARED
    src/main.cpp
)
target_compile_features(webblock PRIVATE cxx_std_20)
target_link_libraries(webblock PRIVATE preloader)
set_target_properties(webblock PROPERTIES
    OUTPUT_NAME "webblock"
    CXX_VISIBILITY_PRESET hidden
    VISIBILITY_INLINES_HIDDEN YES
)
