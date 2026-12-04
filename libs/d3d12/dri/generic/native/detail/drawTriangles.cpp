#include "device.hpp"

namespace odx::dri::d3d12::native {

/** Executes the supported vertex program and records clipped triangles for the Xe rasterizer. */
HRESULT drawTriangles(const State& owner, const Draw& draw) {
    const auto& view = draw.vertices;
    // The upload range and every vertex fetch must belong to a live resource on this device.
    auto found = owner.buffers.upper_bound(view.BufferLocation);
    const auto& target = draw.color->target;
    // Validate attachment states before passing addresses to the draw encoder.
    if (!target || draw.color->state != D3D12_RESOURCE_STATE_RENDER_TARGET ||
        draw.depth->state != D3D12_RESOURCE_STATE_DEPTH_WRITE ||
        draw.depth->desc.Width != draw.color->desc.Width || draw.depth->desc.Height != draw.color->desc.Height ||
        draw.texture->state != D3D12_RESOURCE_STATE_PIXEL_SHADER_RESOURCE ||
        draw.texture->texture.pixels.empty() || !draw.texture->texture.revision ||
        found == owner.buffers.begin() || view.StrideInBytes < 20) return E_INVALIDARG;
    auto& buffer = *std::prev(found)->second;
    const UINT64 offset = view.BufferLocation - buffer.address;
    const UINT64 verticesNeeded = UINT64(draw.first) + draw.count;
    // Subtract before comparing lengths so the address arithmetic cannot wrap.
    if (offset > buffer.bytes.size() || view.SizeInBytes > buffer.bytes.size() - offset ||
        verticesNeeded > view.SizeInBytes / view.StrideInBytes) return E_INVALIDARG;

    std::array<gpu::Vertex, 252> staged;
    unsigned used = 0;
    const auto* input = buffer.bytes.data() + offset + size_t(draw.first) * view.StrideInBytes;
    // The common homogeneous clipper retains perspective-correct UVs at new edges.
    for (UINT n = 0; n < draw.count; n += 3) {
        std::array<ClipVertex, 9> polygon{};
        bool finite = true;
        // Read the input assembler's POSITION and TEXCOORD stream.
        for (unsigned v = 0; v < 3; ++v) {
            Float4 position{0, 0, 0, 1}, uv{};
            const auto* bytes = input + size_t(n + v) * view.StrideInBytes;
            std::memcpy(position.data(), bytes, 12);
            std::memcpy(uv.data(), bytes + 12, 8);
            const auto vertex = shader::shade(draw.pipeline->program.vertex, position, uv, draw.constants);
            polygon[v] = {vertex[0], {}, {vertex[1][0], vertex[1][1]}};
            finite &= std::all_of(vertex[0].begin(), vertex[0].end(),
                                  [](float component) { return std::isfinite(component); }) &&
                      std::isfinite(vertex[1][0]) && std::isfinite(vertex[1][1]);
        }
        const unsigned visible = finite ? gpu::clipTriangle(polygon) : 0;
        // Clip polygons are emitted as a triangle fan, preserving their original winding.
        for (unsigned v = 1; v + 1 < visible; ++v) {
            const float minimumW = std::numeric_limits<float>::min();
            // Singular vertices cannot be converted to screen coordinates.
            if (polygon[0].position[3] < minimumW || polygon[v].position[3] < minimumW ||
                polygon[v + 1].position[3] < minimumW) continue;
            staged[used++] = toScreen(polygon[0], draw.viewport);
            staged[used++] = toScreen(polygon[v], draw.viewport);
            staged[used++] = toScreen(polygon[v + 1], draw.viewport);
            // Flush fixed-size scratch storage at a whole-triangle boundary.
            if (used == staged.size()) {
                const auto result = target->draw({staged.data(), used}, draw.texture->texture);
                // Propagate Xe command or memory allocation errors to the queue.
                if (FAILED(result)) return result;
                used = 0;
            }
        }
    }
    return used ? target->draw({staged.data(), used}, draw.texture->texture) : S_OK;
}

} // namespace odx::dri::d3d12::native
