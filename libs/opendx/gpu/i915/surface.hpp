#pragma once

#include "../adapter.hpp"

namespace odx::gpu {

/** Reads render-node capabilities and chooses the compatible i915 encoder. */
Encoder probeI915(int fd, unsigned& graphicsIp);

/** Creates a Gen6 or Gen12 graphics queue through i915 GEM. */
HRESULT createI915Surface(const Adapter&, HWND, unsigned width, unsigned height, std::shared_ptr<Surface>&);

} // namespace odx::gpu
