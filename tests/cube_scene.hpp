#pragma once

#include "logo_texture.hpp"

#include <array>
#include <cstdint>

namespace cubeScene {

constexpr unsigned faceCount = 6;
constexpr unsigned verticesPerFace = 6;
constexpr unsigned tileSize = logoTexture::size;
constexpr unsigned atlasColumns = 4;
constexpr unsigned atlasWidth = atlasColumns * tileSize;
constexpr unsigned atlasHeight = 2 * tileSize;
constexpr std::uint32_t faceColors[]{0xfff35670, 0xffefa848, 0xff7365ef,
                                0xff4fd1e5, 0xff65d68c, 0xffe785d0};

struct Position {
    float x, y, z;
};

struct Vertex {
    Position position;
    float u, v;
};

/** Composites one straight-alpha PNG texel onto an opaque face color. */
inline std::uint32_t faceTexel(std::uint32_t logo, std::uint32_t background) {
    const unsigned alpha = logo >> 24;
    std::uint32_t color = 0xff000000;
    // Blend the three color channels independently.
    for (unsigned shift = 0; shift <= 16; shift += 8) {
        const unsigned foreground = (logo >> shift) & 255;
        const unsigned behind = (background >> shift) & 255;
        color |= ((foreground * alpha + behind * (255 - alpha) + 127) / 255) << shift;
    }
    return color;
}

/** Builds all six textured faces with winding-independent atlas coordinates. */
inline std::array<Vertex, faceCount * verticesPerFace> cubeVertices(bool reverse) {
    constexpr Position positions[]{
        {-1, -1, -1}, {1, -1, -1}, {1, 1, -1}, {-1, 1, -1},
        {-1, -1,  1}, {1, -1,  1}, {1, 1,  1}, {-1, 1,  1},
    };
    // Corners are top-left, top-right, bottom-left, bottom-right from outside each face.
    constexpr unsigned faces[faceCount][4]{
        {3, 2, 0, 1}, {6, 7, 5, 4}, {7, 3, 4, 0},
        {2, 6, 1, 5}, {7, 6, 3, 2}, {0, 1, 4, 5},
    };
    constexpr unsigned corners[]{0, 1, 2, 1, 3, 2};
    std::array<Vertex, faceCount * verticesPerFace> vertices{};
    // Reverse face submission for the fixed-pose depth diagnostic.
    for (unsigned slot = 0; slot < faceCount; ++slot) {
        const unsigned face = reverse ? faceCount - 1 - slot : slot;
        const float left = float((face % atlasColumns) * tileSize) + 0.5f;
        const float top = float((face / atlasColumns) * tileSize) + 0.5f;
        // Keep the linear sampler inside the selected tile at the face boundaries.
        for (unsigned i = 0; i < verticesPerFace; ++i) {
            const unsigned corner = corners[i];
            const float u = (left + ((corner & 1) ? tileSize - 1 : 0)) / atlasWidth;
            const float v = (top + ((corner & 2) ? tileSize - 1 : 0)) / atlasHeight;
            vertices[slot * verticesPerFace + i] = {positions[faces[face][corner]], u, v};
        }
    }
    return vertices;
}

} // namespace cubeScene
