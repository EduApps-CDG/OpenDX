#include "device.hpp"

namespace odx::dri::d3d12::native {

/** Converts BGRA8 color components from a recorded Direct3D clear. */
uint32_t packColor(const float color[4]) {
    uint32_t value = 0xff000000;
    // The render target preserves the three color channels.
    for (unsigned i = 0; i < 3; ++i) {
        value |= uint32_t(std::lround(std::clamp(color[i], 0.0f, 1.0f) * 255.0f)) << ((2 - i) * 8);
    }
    return value;
}

} // namespace odx::dri::d3d12::native
