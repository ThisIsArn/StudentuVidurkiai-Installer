cmake_minimum_required(VERSION 3.16)

project(StudentuVidurkiai VERSION 3.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Kompiliatoriaus optimizavimo Lygis
set(OPT_LEVEL "0" CACHE STRING "Optimizavimo lygis (0-3)")

if(NOT OPT_LEVEL MATCHES "^[0-3]$")
    message(FATAL_ERROR "Neteisingas optimizavimo lygis")
endif()

# Pazymiu skaiciavimo dinamine biblioteka
add_library(skaiciavimai SHARED skaiciavimai.cpp)

target_compile_definitions(skaiciavimai PRIVATE SKAICIAVIMAI_EXPORTS)
target_compile_options(skaiciavimai PRIVATE -O${OPT_LEVEL})

set_target_properties(skaiciavimai PROPERTIES PREFIX "")

add_executable(StudentuVidurkiai
    main.cpp
    studentas.cpp
    failai.cpp
    zmogus.cpp
)

# Windows programos administravimo teises
if(WIN32)
    enable_language(RC)
    target_sources(StudentuVidurkiai PRIVATE programa.rc)
    set_property(SOURCE programa.rc APPEND PROPERTY
        OBJECT_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/programa.manifest")
endif()

target_compile_options(StudentuVidurkiai PRIVATE -O${OPT_LEVEL})

target_link_libraries(StudentuVidurkiai PRIVATE skaiciavimai)

# Studentas klases automatiniai testai
add_executable(test_studentas
    test_studentas.cpp
    studentas.cpp
    zmogus.cpp
)

target_compile_options(test_studentas PRIVATE -UNDEBUG)

target_link_libraries(test_studentas PRIVATE skaiciavimai)

enable_testing()
add_test(NAME StudentasTestai COMMAND test_studentas)

# Programos platinimo paketo paruosimas
install(TARGETS StudentuVidurkiai skaiciavimai
    RUNTIME DESTINATION .
)

install(FILES kursiokai.txt
    DESTINATION .
)

# MinGW vykdymo aplinkos bibliotekos
if(WIN32 AND MINGW)
    get_filename_component(MINGW_BIN_DIR
        "${CMAKE_CXX_COMPILER}" DIRECTORY)

    install(FILES
        "${MINGW_BIN_DIR}/libstdc++-6.dll"
        "${MINGW_BIN_DIR}/libgcc_s_seh-1.dll"
        "${MINGW_BIN_DIR}/libwinpthread-1.dll"
        DESTINATION .
    )

    # Vykdymo aplinkos bibliotekų licencijos
    install(DIRECTORY
        "${MINGW_BIN_DIR}/../share/licenses/gcc-libs"
        "${MINGW_BIN_DIR}/../share/licenses/libwinpthread"
        DESTINATION licenses
    )
endif()
