#include "detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Borrows the OpenDX render-node adapter until the application exits. */
Device::Device(const gpu::Adapter& adapter)
        : Object(generationFor(adapter)), owner(std::make_shared<State>(adapter, shader::selectCompiler(
            adapter.driver == gpu::Driver::i915 ? shader::Driver::i915 : shader::Driver::xe, adapter.graphicsIp))) {
        // Emit optional statistics separately from the CPU and GPU fence counters.
        if (std::getenv("OPENDX_DRM_STATS")) {
            g_printerr("OpenDX d3d12: driver=%s generation=%s graphics_ip=%u renderer=%s\n",
                       adapter.driver == gpu::Driver::i915 ? "i915" : "xe", owner->compiler.generation(),
                       adapter.graphicsIp, adapter.encoder == gpu::Encoder::cpu ? "cpu" : "gpu");
        }
    }

} // namespace odx::dri::d3d12::native
