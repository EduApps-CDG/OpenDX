add_executable(sample tests/basic_window.cpp)

target_link_libraries(sample PRIVATE opendx d3d9)
foreach(backend IN ITEMS xe i915)
    if(TARGET d3d9_${backend})
        add_dependencies(sample d3d9_${backend})
    endif()
endforeach()
install(TARGETS sample DESTINATION usr/bin)
