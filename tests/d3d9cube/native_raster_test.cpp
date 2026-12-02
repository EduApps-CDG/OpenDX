#ifdef NDEBUG
#undef NDEBUG
#endif

#include "../../libs/d3d9/native/shaders/raster.c"

#include <array>
#include <cassert>
#include <cstdio>
#include <memory>

namespace {

constexpr unsigned width = 4;
constexpr unsigned height = 4;

/** Constructs an oriented triangle covering pixel (1, 1) with a uniform depth and attribute. */
RasterTriangle triangle(float z, RasterWord color, float u = 0.5f) {
    return {{0, 0, z, 1, color, u, 0.5f}, {4, 0, z, 1, color, u, 0.5f},
            {0, 4, z, 1, color, u, 0.5f}, 0, 0, 4, 4, 0.0625f};
}

/** Runs the reference host build of the shader for just one pixel, including order and writeback. */
std::array<RasterWord, 2> pixel(RasterCommands& frame, unsigned x = 1, unsigned y = 1) {
    std::array<RasterWord, width * height> colors{};
    std::array<RasterWord, width * height> depths{};
    renderPixel(&frame, colors.data(), depths.data(), x, y);
    return {colors[y * width + x], depths[y * width + x]};
}

} // namespace

/** Checks clears, occlusion independent of face order, and exact point and bilinear colors. */
int main() {
    auto frame = std::make_unique<RasterCommands>();
    frame->width = frame->pitch = width;
    frame->height = height;
    frame->opCount = 2;
    frame->ops[0] = {rasterClearColor | rasterClearDepth, 0x00223344, rasterDepthMax, 0, 0, 0, 0, 0, 0};
    frame->ops[1] = {rasterDraw | rasterDepthTest, 0, 0, 0, 2, 0, 0, 0, 0};
    frame->triangles[0] = triangle(0.75f, 0xff0000ff);
    frame->triangles[1] = triangle(0.25f, 0xffff0000);

    const auto colorDepth = pixel(*frame);
    assert(colorDepth[0] == 0xffff0000 && colorDepth[1] == (depth24(0.25f) << 8));
    std::swap(frame->triangles[0], frame->triangles[1]);
    assert(pixel(*frame) == colorDepth);
    const auto background = pixel(*frame, 3, 3);
    assert(background[0] == 0xff223344 && background[1] == (RasterWord(rasterDepthMax) << 8));

    // A clear after the draw replaces color without altering the stored depth.
    frame->ops[2] = {rasterClearColor, 0x00abcdef, 0, 0, 0, 0, 0, 0, 0};
    frame->opCount = 3;
    const auto recolor = pixel(*frame);
    assert(recolor[0] == 0xffabcdef && recolor[1] == colorDepth[1]);
    // The subsequent depth-only clear preserves the new color.
    frame->ops[3] = {rasterClearDepth, 0, depth24(0.5f), 0, 0, 0, 0, 0, 0};
    frame->opCount = 4;
    const auto newDepth = pixel(*frame);
    assert(newDepth[0] == recolor[0] && newDepth[1] == (depth24(0.5f) << 8));

    // A one-row texture makes the expected midpoint and clamp values exact.
    frame->opCount = 2;
    frame->ops[1] = {rasterDraw | rasterDepthTest, 0, 0, 0, 1, 0, 2, 1, 3 | 4 | 8};
    frame->textures[0] = 0xff000000;
    frame->textures[1] = 0xffc86432;
    assert(pixel(*frame)[0] == 0xff643219);
    frame->triangles[0] = triangle(0.25f, 0xffffffff, -100);
    assert(pixel(*frame)[0] == 0xff000000);
    frame->triangles[0] = triangle(0.25f, 0xffffffff, 0.75f);
    frame->ops[1].sampler = 0;
    assert(pixel(*frame)[0] == 0xffc86432);
    // Perspective correction moves this coordinate from affine u=0.5 to u=1/3.
    auto& perspective = frame->triangles[0];
    perspective.a.rhw = 2;
    perspective.a.u = 0;
    perspective.b.u = perspective.c.u = 1;
    assert(pixel(*frame)[0] == 0xff000000);
    std::puts("Native raster shader reference: ordered clears, D24X8 and texture checks passed");
    return 0;
}
