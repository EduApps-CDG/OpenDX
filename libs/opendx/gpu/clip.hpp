#pragma once

#include <array>
#include <cmath>

namespace odx::gpu {

/** Clips a triangle against the six D3D homogeneous frustum planes. */
template<class ClipVertex>
unsigned clipTriangle(std::array<ClipVertex, 9>& polygon) {
    unsigned count = 3;
    // The near plane is Z=0. The other pairs clip against positive or negative W.
    for (unsigned plane = 0; plane < 6 && count; ++plane) {
        /** Returns the signed distance up to the common plane normalization. */
        const auto distance = [plane](const ClipVertex& vertex) {
            const auto& p = vertex.position;
            return plane == 4 ? p[2] : p[3] + (plane % 2 ? -p[plane / 2] : p[plane / 2]);
        };
        std::array<ClipVertex, 9> clipped{};
        unsigned size = 0;
        auto previous = polygon[count - 1];
        float before = distance(previous);
        // Follow the original perimeter so each output triangle retains its winding.
        for (unsigned i = 0; i < count; ++i) {
            const auto& current = polygon[i];
            const float after = distance(current);
            // Endpoints on the plane are already emitted as original vertices.
            if ((before < 0 && after > 0) || (before > 0 && after < 0)) {
                const float t = before / (before - after);
                auto& intersection = clipped[size++];
                // Interpolate attributes before the perspective divide.
                for (unsigned component = 0; component < 4; ++component) {
                    intersection.position[component] =
                        std::lerp(previous.position[component], current.position[component], t);
                    intersection.color[component] =
                        std::lerp(previous.color[component], current.color[component], t);
                }
                intersection.uv = {std::lerp(previous.uv[0], current.uv[0], t),
                                   std::lerp(previous.uv[1], current.uv[1], t)};
            }
            // Retain the endpoint on or inside this plane.
            if (after >= 0) {
                clipped[size++] = current;
            }
            previous = current;
            before = after;
        }
        polygon = clipped;
        count = size;
    }
    return count;
}

} // namespace odx::gpu
