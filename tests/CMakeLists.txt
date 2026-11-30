add_executable(sample tests/basic_window.cpp)

target_link_libraries(sample PRIVATE opendx d3d9)
if(TARGET d3d9_xe)
    add_dependencies(sample d3d9_xe)
endif()
install(TARGETS sample DESTINATION usr/bin)
