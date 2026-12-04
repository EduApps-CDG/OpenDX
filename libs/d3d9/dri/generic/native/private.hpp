#pragma once

#include <d3d9.h>
#include <string>

#include "../../../../opendx/gpu/dri.hpp"

namespace odx::dri::d3d9::native {

struct AdapterSelection {
    int fd;
    std::string driver;
    Generation generation;
};

} // namespace odx::dri::d3d9::native
