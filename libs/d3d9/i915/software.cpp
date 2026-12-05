#include "software.hpp"
#include "../native/raster_device.hpp"
#define OPENDX_I915_SOFTWARE_RASTER
#include "../native/shaders/raster.c"
#undef OPENDX_I915_SOFTWARE_RASTER

#include <algorithm>
#include <new>

namespace {

using namespace d3d9_native;

class SoftwareBuffer final : public RasterBuffer {
    /** Owns coherent CPU attachments and recorded commands for one swap chain. */
    public:explicit SoftwareBuffer(size_t size) : bytes(new unsigned char[size]) {
        data = bytes.get();
    }

    private:std::unique_ptr<unsigned char[]> bytes;
};

class SoftwareQueue final : public RasterQueue {
    /** The factory has already opened the selected i915 render node. */
    public:bool initialize(int) override { return true; }

    /** Reports that this path does not submit commands to the GPU. */
    public:bool gpuAccelerated() const override { return false; }

    /** Allocates the same attachment layout used by the shared rasterizer. */
    public:std::unique_ptr<RasterBuffer> allocate(size_t size) override {
        return std::make_unique<SoftwareBuffer>(size);
    }

    /** Executes ordered D3D9 operations using the host build of the raster kernel. */
    public:RasterSubmission submit(RasterBuffer& buffer, unsigned, unsigned) override {
        const auto& commands = *reinterpret_cast<const RasterCommands*>(buffer.data + rasterCommandsOffset);
        auto* color = reinterpret_cast<RasterWord*>(buffer.data + rasterColorOffset);
        auto* depth = reinterpret_cast<RasterWord*>(buffer.data + buffer.depthOffset);
        // Each row comprises disjoint pixels, so color and depth can be updated in place.
        for (unsigned y = 0; y < commands.height; ++y) {
            // Execute in presentation order at each sample location.
            for (unsigned x = 0; x < commands.width; ++x) {
                renderPixel(&commands, color, depth, x, y);
            }
        }
        return RasterSubmission::completed;
    }
};

} // namespace

/** Opens the same GTK presentation path with the software rasterizer on older i915 adapters. */
HRESULT createI915SoftwareDevice(int fd, D3DDEVTYPE type, HWND window, DWORD behavior,
                                D3DPRESENT_PARAMETERS* parameters, IDirect3DDevice9** output) {
    return createRasterDevice("i915", new (std::nothrow) SoftwareQueue(), fd, type, window,
                              behavior, parameters, output);
}
