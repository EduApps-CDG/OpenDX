#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements Reset on the original native object state. */
HRESULT Allocator::nativeReset() {
        const auto status = point.poll();
        // The application must wait before resetting a busy allocator.
        if (status != S_OK) return E_FAIL;
        ++generation;
        return S_OK;
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Allows allocator reuse only after the GPU consumed its last submission. */
HRESULT Allocator::Reset() {
        return ODX_DRI_CALL(*driOperations, Reset);
    }

} // namespace odx::dri::d3d12::native
