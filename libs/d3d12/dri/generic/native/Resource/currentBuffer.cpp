#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Returns whether DXGI has selected this logical backbuffer for rendering. */
bool Resource::currentBuffer() const { return selection && selection->attached && selection->index == index; }

} // namespace odx::dri::d3d12::native
