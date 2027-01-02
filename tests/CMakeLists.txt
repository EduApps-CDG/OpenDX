add_subdirectory(basic_window)
add_subdirectory(d3d9cube)
add_subdirectory(d3d12cube)

if(TARGET d3d11)
    add_subdirectory(d3d11cube)
endif()
