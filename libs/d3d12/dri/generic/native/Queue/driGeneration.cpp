#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Reports the device generation to the private DXGI swap-chain bridge. */
odx::dri::Generation Queue::driGeneration() const { return generationFor(owner->adapter); }

} // namespace odx::dri::d3d12::native
