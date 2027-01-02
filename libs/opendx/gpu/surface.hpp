#pragma once

#include <windows.h>
#include <winerror.h>
#include <array>
#include <memory>
#include <span>
#include <vector>

namespace odx::gpu {

struct Vertex {
    float x, y, z, reciprocalW;
    uint32_t color;
    float u, v;
};

struct Texture {
    unsigned width, height;
    std::vector<uint32_t> pixels;
    std::uint64_t revision = 0;
    std::uint64_t identity = 0;
};

class Surface {
    /** Exposes CPU-readable results only when the backend provides them. */
    public:virtual std::span<const uint32_t> readback() const { return {}; }
    /** Drains and releases the private render context. */
    public:virtual ~Surface() = default;
    /** Clears the requested attachments on the currently recorded frame. */
    public:virtual HRESULT clear(bool color, bool depth, uint32_t pixel, float z) = 0;
    /** Records screen-space triangles with the GPU's bilinear clamped sampler. */
    public:virtual HRESULT draw(std::span<const Vertex>, const Texture&) = 0;
    /** Submits the new frame to the render queue and increments the submission serial. */
    public:virtual HRESULT submit() = 0;
    /** Enables publication of a frame submitted since the previous Present. */
    public:virtual HRESULT present() = 0;
    /** Returns the last submitted frame serial. */
    public:virtual uint64_t submitted() const = 0;
    /** Polls GPU fences and returns the completed serial, or UINT64_MAX on loss. */
    public:virtual uint64_t completed() = 0;
    /** Blocks through the requested frame serial. */
    public:virtual HRESULT waitThrough(uint64_t serial) = 0;
    /** Waits for all work that was submitted on this swap chain. */
    public:virtual HRESULT drain() = 0;
    /** Replaces attachments after draining and clears prior publication state. */
    public:virtual HRESULT resize(unsigned width, unsigned height) = 0;
};

} // namespace odx::gpu
