cmake_minimum_required(VERSION 3.22)
project(mangohud-odx VERSION "${MANGOHUD_VERSION}" LANGUAGES NONE)

# Package the upstream runtime and the OpenDX provider from the same Meson install.
install(DIRECTORY "${MANGOHUD_RUNTIME}/" DESTINATION . USE_SOURCE_PERMISSIONS)

# Include notices for the statically linked components in the provider.
set(notices_dir share/doc/mangohud-odx)
install(FILES "${MANGOHUD_STAGE}/LICENSE" DESTINATION "${notices_dir}" RENAME copyright)
install(FILES "${CMAKE_CURRENT_SOURCE_DIR}/../../../LICENSE"
        DESTINATION "${notices_dir}" RENAME OpenDX-LICENSE)

# Read each pinned subproject directory from its upstream Meson wrap file.
function(install_mangohud_notice subproject notice name)
    set(subprojects "${MANGOHUD_STAGE}/subprojects")
    file(STRINGS "${subprojects}/${subproject}.wrap" directory REGEX "^directory = ")
    string(REGEX REPLACE "^directory = " "" directory "${directory}")
    install(FILES "${subprojects}/${directory}/${notice}"
            DESTINATION "${notices_dir}" RENAME "${name}")
endfunction()

install_mangohud_notice(imgui LICENSE.txt ImGui-LICENSE)
install_mangohud_notice(implot LICENSE ImPlot-LICENSE)
install_mangohud_notice(spdlog LICENSE spdlog-LICENSE)
install_mangohud_notice(spdlog include/spdlog/fmt/bundled/fmt.license.rst fmt-LICENSE)
install_mangohud_notice(vulkan-headers LICENSES/Apache-2.0.txt Vulkan-Apache-2.0)
install_mangohud_notice(vulkan-headers LICENSES/MIT.txt Vulkan-MIT)

set(CPACK_GENERATOR "DEB;RPM")
set(CPACK_PACKAGING_INSTALL_PREFIX "/usr")
set(CPACK_PACKAGE_NAME "${PROJECT_NAME}")
set(CPACK_PACKAGE_FILE_NAME "${PROJECT_NAME}-${PROJECT_VERSION}")
set(CPACK_PACKAGE_DESCRIPTION_SUMMARY "MangoHud overlay provider for OpenDX")
set(CPACK_PACKAGE_CONTACT "Eduardo P. Gomez <eduardoprocopiogomez@gmail.com>")
set(CPACK_INSTALL_DEFAULT_DIRECTORY_PERMISSIONS
    OWNER_READ OWNER_WRITE OWNER_EXECUTE GROUP_READ GROUP_EXECUTE WORLD_READ WORLD_EXECUTE)

set(CPACK_DEBIAN_PACKAGE_SECTION "graphics")
set(CPACK_DEBIAN_PACKAGE_DEPENDS "opendx")
set(CPACK_DEBIAN_PACKAGE_SHLIBDEPS ON)

# The OpenDX package takes ownership of the upstream launcher's path.
set(CPACK_DEBIAN_PACKAGE_CONFLICTS "mangohud")
set(CPACK_DEBIAN_PACKAGE_REPLACES "mangohud")
set(CPACK_DEBIAN_PACKAGE_PROVIDES "mangohud (= ${PROJECT_VERSION})")
set(CPACK_RPM_PACKAGE_LICENSE "MIT AND Apache-2.0")
set(CPACK_RPM_PACKAGE_REQUIRES "opendx, coreutils")
set(CPACK_RPM_PACKAGE_OBSOLETES "mangohud")
set(CPACK_RPM_PACKAGE_PROVIDES "mangohud = ${PROJECT_VERSION}")
set(CPACK_RPM_USER_FILELIST "%license /usr/share/doc/mangohud-odx/*")

include(CPack)
