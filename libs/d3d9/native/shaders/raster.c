#include "raster.h"

#if defined(__CUDA__)
#define DEVICE __attribute__((device))
#define KERNEL extern "C" __attribute__((global))
#elif defined(__AMDGCN__)
#define DEVICE
#define KERNEL __attribute__((amdgpu_kernel, amdgpu_flat_work_group_size(64, 64)))
#else
#define DEVICE
#endif

/** Returns the signed area for an edge in window coordinates. */
static DEVICE float edge(RasterVertex a, RasterVertex b, float x, float y) {
    return (b.x - a.x) * (y - a.y) - (b.y - a.y) * (x - a.x);
}

/** Assigns a sample on a shared edge to just one triangle under D3D's top-left rule. */
static DEVICE int covered(float value, RasterVertex a, RasterVertex b) {
    return value > 0 || (value == 0 && (a.y > b.y || (a.y == b.y && a.x < b.x)));
}

/** Keeps normalized texture coordinates bounded before conversion to a texel index. */
static DEVICE float normalize(float value, RasterWord clamp) {
    return clamp ? __builtin_fmaxf(0, __builtin_fminf(value, 1)) : value - __builtin_floorf(value);
}

/** Handles the one-texel border reached by bilinear filtering. */
static DEVICE RasterWord address(int index, int size, RasterWord clamp) {
    // After normalizing coordinates the only out-of-bounds indices are -1 and size.
    if (index < 0) return clamp ? 0 : size - 1;
    return index < size ? index : (clamp ? size - 1 : 0);
}

/** Interpolates two packed texture rows per channel using byte-space D3D colors. */
static DEVICE RasterWord bilinear(RasterWord a, RasterWord b, RasterWord c, RasterWord d,
                                  float x, float y) {
    RasterWord color = 0xff000000u;
    // XRGB8888 shares the lower three channels with D3DCOLOR.
    for (unsigned shift = 0; shift < 24; shift += 8) {
        float p = (a >> shift) & 255, q = (b >> shift) & 255;
        float r = (c >> shift) & 255, s = (d >> shift) & 255;
        float top = p + (q - p) * x;
        float bottom = r + (s - r) * x;
        color |= (RasterWord)(top + (bottom - top) * y + 0.5f) << shift;
    }
    return color;
}

/** Samples a staged managed texture with wrap or clamp and point or bilinear filtering. */
static DEVICE RasterWord sample(const RasterCommands* input, RasterOp op, int linear, float u, float v) {
    const int w = op.textureWidth, h = op.textureHeight;
    const unsigned clampU = op.sampler & 4, clampV = op.sampler & 8;
    float x = normalize(u, clampU) * w;
    float y = normalize(v, clampV) * h;
    const RasterWord* image = input->textures + op.textureOffset;
    // Point filtering uses texel areas. Linear filtering interpolates between centers.
    if (!linear) return image[address((int)y, h, clampV) * w + address((int)x, w, clampU)] | 0xff000000u;
    x -= 0.5f;
    y -= 0.5f;
    const int ix = (int)__builtin_floorf(x), iy = (int)__builtin_floorf(y);
    const unsigned x0 = address(ix, w, clampU), x1 = address(ix + 1, w, clampU);
    const unsigned y0 = address(iy, h, clampV) * w, y1 = address(iy + 1, h, clampV) * w;
    return bilinear(image[y0 + x0], image[y0 + x1], image[y1 + x0], image[y1 + x1], x - ix, y - iy);
}

/** Shades diffuse vertices or perspective-correct texture coordinates. */
static DEVICE RasterWord shade(const RasterCommands* input, RasterOp op, RasterTriangle tri,
                               float a, float b, float c) {
    // The textured FVF provides UV and reciprocal W.
    if (op.textureWidth) {
        const float pa = a * tri.a.rhw, pb = b * tri.b.rhw, pc = c * tri.c.rhw;
        const float reciprocal = 1.0f / (pa + pb + pc);
        const float u = (pa * tri.a.u + pb * tri.b.u + pc * tri.c.u) * reciprocal;
        const float v = (pa * tri.a.v + pb * tri.b.v + pc * tri.c.v) * reciprocal;
        // The cube uses the same filter for magnification and minification. Compare projected
        // triangle area with its area in texels only when the requested filters differ.
        unsigned filter = op.sampler & 3;
        if (filter == 1 || filter == 2) {
            const float area = (tri.b.u - tri.a.u) * (tri.c.v - tri.a.v) -
                               (tri.b.v - tri.a.v) * (tri.c.u - tri.a.u);
            const int minifying = __builtin_fabsf(area) * op.textureWidth * op.textureHeight *
                                  tri.invArea >= 1;
            filter &= minifying ? 1 : 2;
        }
        return sample(input, op, filter != 0, u, v);
    }
    RasterWord color = 0xff000000u;
    // Diffuse color is linearly interpolated in window coordinates.
    for (unsigned shift = 0; shift < 24; shift += 8) {
        float value = a * ((tri.a.color >> shift) & 255) + b * ((tri.b.color >> shift) & 255) +
                      c * ((tri.c.color >> shift) & 255);
        color |= (RasterWord)__builtin_fmaxf(0, __builtin_fminf(value + 0.5f, 255)) << shift;
    }
    return color;
}

/** Converts a screen-space depth to the integer value stored in D24X8. */
static DEVICE RasterWord depth24(float z) {
    return (RasterWord)(__builtin_fmaxf(0, __builtin_fminf(1, z)) * (float)rasterDepthMax);
}

/** Runs the ordered commands at one D3D9 pixel center and writes only attachments that changed. */
static DEVICE void renderPixel(const RasterCommands* input, RasterWord* pixels, RasterWord* depths,
                               unsigned x, unsigned y) {
    // Dispatch rounds the image dimensions up to whole workgroups.
    if (x >= input->width || y >= input->height) return;
    const unsigned index = y * input->pitch + x;
    RasterWord pixel = pixels[index], depth = depths[index] >> 8;
    RasterWord writes = 0;
    // Each invocation owns both attachments at this pixel for the whole command list.
    for (unsigned i = 0; i < input->opCount; ++i) {
        const RasterOp op = input->ops[i];
#ifdef OPENDX_I915_SOFTWARE_RASTER
        // A bounded clear stores the half-open pixel rectangle in the unused texture fields.
        if ((op.flags & rasterClearViewport) &&
            (x < op.textureOffset || y < op.textureWidth || x >= op.textureHeight || y >= op.sampler)) continue;
#endif
        // Preserve the application order of draws and clears, including combined clears.
        if (op.flags & rasterClearColor) pixel = op.color | 0xff000000u;
        // D24X8 discards the low byte on every depth write.
        if (op.flags & rasterClearDepth) depth = op.depth;
        writes |= op.flags & (rasterClearColor | rasterClearDepth);
        // Draws consume the compact list of valid, consistently oriented triangles.
        for (unsigned j = 0; j < op.triangleCount; ++j) {
            const RasterTriangle tri = input->triangles[op.firstTriangle + j];
            // Reject positions outside the triangle bounds before computing barycentrics.
            if (x < tri.minX || x > tri.maxX || y < tri.minY || y > tri.maxY) continue;
            const float a = edge(tri.b, tri.c, x, y);
            const float b = edge(tri.c, tri.a, x, y);
            const float c = edge(tri.a, tri.b, x, y);
            // Only triangles covering the D3D9 integer pixel center reach the Z test.
            if (!covered(a, tri.b, tri.c) || !covered(b, tri.c, tri.a) || !covered(c, tri.a, tri.b)) continue;
            const float wa = a * tri.invArea, wb = b * tri.invArea, wc = c * tri.invArea;
            // Depth is already divided by W by the common OpenDX vertex processor.
            if (op.flags & rasterDepthTest) {
                const RasterWord z = depth24(wa * tri.a.z + wb * tri.b.z + wc * tri.c.z);
                // Match D3D9's default LESSEQUAL comparison and Z writes.
                if (z > depth) continue;
                depth = z;
                writes |= rasterClearDepth;
            }
            pixel = shade(input, op, tri, wa, wb, wc);
            writes |= rasterClearColor;
        }
    }
    // Avoid writing an attachment for pixels unaffected by the current commands.
    if (writes & rasterClearColor) pixels[index] = pixel;
    // Store D24 in the upper 24 bits.
    if (writes & rasterClearDepth) depths[index] = depth << 8;
#if defined(__CUDA__)
    // Make writes to the mapped GART backbuffer visible to the host before the fence.
    if (writes) asm volatile("membar.sys;" ::: "memory");
#endif
}

#if defined(__CUDA__)
/** CUDA target entry uses only register reads and global memory, with no runtime calls. */
KERNEL void opendx_raster(const RasterCommands* input, RasterWord* pixels, RasterWord* depths) {
    unsigned gx, gy, tx, ty;
    asm("mov.u32 %0, %%ctaid.x;" : "=r"(gx));
    asm("mov.u32 %0, %%ctaid.y;" : "=r"(gy));
    asm("mov.u32 %0, %%tid.x;" : "=r"(tx));
    asm("mov.u32 %0, %%tid.y;" : "=r"(ty));
    renderPixel(input, pixels, depths, gx * rasterLocalX + tx, gy * rasterLocalY + ty);
}
#elif defined(__AMDGCN__)
/** AMD target entry uses the HSA kernarg pointers and workgroup/work-item registers. */
KERNEL void opendx_raster(const RasterCommands* input, RasterWord* pixels, RasterWord* depths) {
    renderPixel(input, pixels, depths,
                __builtin_amdgcn_workgroup_id_x() * rasterLocalX + __builtin_amdgcn_workitem_id_x(),
                __builtin_amdgcn_workgroup_id_y() * rasterLocalY + __builtin_amdgcn_workitem_id_y());
}
#endif
