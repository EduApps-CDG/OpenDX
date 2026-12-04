#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Clears an output slot when validation rejects an object description. */
HRESULT Device::reject(void** output) {
        // Match the other factory entry points' null-output contract.
        if (output) *output = nullptr;
        return E_INVALIDARG;
    }

} // namespace odx::dri::d3d12::native
