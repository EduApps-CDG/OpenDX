#include "device.hpp"

namespace odx::dri::d3d12::native {

/** Selects the DRI generation without changing the renderer chosen by the native probe. */
odx::dri::Generation generationFor(const gpu::Adapter& adapter) {
    return odx::dri::intelGeneration(adapter.driver == gpu::Driver::i915 ? "i915" : "xe",
                                    adapter.graphicsIp);
}

} // namespace odx::dri::d3d12::native
