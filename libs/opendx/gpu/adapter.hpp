#pragma once

#include "surface.hpp"

namespace odx::gpu {

enum class Driver { i915, xe, amdgpu };
enum class Encoder { cpu, gen6, gen12, amd };

struct Adapter {
    int fd;
    Driver driver;
    unsigned graphicsIp;
    Encoder encoder;
};

/** Selects the compatible Intel encoder, or the shared software renderer. */
bool detectIntelAdapter(int fd, Adapter& adapter);

/** Detects supported native drivers without changing the requested device. */
bool detectAdapter(int fd, Adapter& adapter);

/** Opens a window surface for the encoder chosen at device creation. */
HRESULT createSurface(const Adapter&, HWND, unsigned width, unsigned height, std::shared_ptr<Surface>&);

} // namespace odx::gpu
