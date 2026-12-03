shared_library(
  'MangoHud_opendx',
  files('bridge.cpp'),
  vklayer_files,
  util_files,
  cpp_args : pre_args + vulkan_wsi_args + ['-DOPENDX_MANGOHUD_BRIDGE'],
  c_args : pre_args + vulkan_wsi_args,
  dependencies : [
    mangohud_version_dep, dearimgui_dep, spdlog_dep, implot_dep,
    dbus_dep, dep_dl, dep_rt, dep_pthread, dep_vulkan_headers, dep_vulkan_utility_libraries,
  ] + vulkan_wsi_deps,
  include_directories : [inc_common, include_directories('..')],
  gnu_symbol_visibility : 'hidden',
  link_args : ['-Wl,--exclude-libs,ALL',
               '-Wl,--version-script=' + join_paths(meson.current_source_dir(), 'exports.map')],
  link_depends : files('exports.map'),
  install_dir : libdir_mangohud,
  install : true,
)
