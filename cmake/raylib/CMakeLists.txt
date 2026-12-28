include(FetchContent)

if(POLICY CMP0135)
    cmake_policy(SET CMP0135 NEW)
endif()

set(BUILD_SHARED_LIBS OFF)
set(BUILD_EXAMPLES OFF)
set(PLATFORM Desktop)
set(USE_EXTERNAL_GLFW OFF)

# Official raylib 6.2 tag, pinned by commit and archive digest.
FetchContent_Declare(raylib
    URL https://github.com/raysan5/raylib/archive/02566453880e06bec97f5b8160fa6fe1e98397ca.tar.gz
    URL_HASH SHA256=46d2b8ab1960480d197d84e6d01620c1d920603c2970169c8964d5e6f7a1085a
    TLS_VERIFY TRUE
)
FetchContent_MakeAvailable(raylib)
