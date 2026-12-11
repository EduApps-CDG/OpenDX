#include "raster_device.hpp"
#define OPENDX_SOFTWARE_RASTER
#include "shaders/raster.c"
#undef OPENDX_SOFTWARE_RASTER

#include <algorithm>
#include <new>

namespace d3d9_native {
namespace {

class SoftwareBuffer final : public RasterBuffer {
    /** Owns coherent CPU attachments and recorded commands for one swap chain. */
    public:explicit SoftwareBuffer(size_t size) : bytes(new unsigned char[size]) {
        data = bytes.get();
    }

    private:std::unique_ptr<unsigned char[]> bytes;
};

class SoftwareQueue final : public RasterQueue {
    /** Initializes host rendering without a DRM submission context. */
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

/** Opens the windowed D3D9 rasterizer using host memory and the shared GTK presenter. */
HRESULT createSoftwareRasterDevice(const char* driver, int fd, D3DDEVTYPE type, HWND window,
                                   DWORD behavior, D3DPRESENT_PARAMETERS* parameters,
                                   IDirect3DDevice9** output) {
    return createRasterDevice(driver, new (std::nothrow) SoftwareQueue(), fd, type, window,
                              behavior, parameters, output);
}

} // namespace d3d9_native
