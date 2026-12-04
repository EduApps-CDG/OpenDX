#include "device.hpp"

namespace odx::dri::d3d12::native {

/** Converts the stage outputs to the Xe rasterizer's screen-coordinate input. */
gpu::Vertex toScreen(const ClipVertex& input, const D3D12_VIEWPORT& view) {
    const auto& p = input.position;
    const float w = 1 / p[3];
    return {(p[0] * w + 1) * (view.Width * 0.5f), (1 - p[1] * w) * (view.Height * 0.5f),
            std::clamp(p[2] * w, 0.0f, 1.0f), w, 0xffffffffu, input.uv[0], input.uv[1]};
}

} // namespace odx::dri::d3d12::native
