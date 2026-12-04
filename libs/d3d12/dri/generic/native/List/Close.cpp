#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements Close on the original native object state. */
HRESULT List::nativeClose() {
        // An invalid call during recording makes this list unexecutable.
        if (!recording) return E_FAIL;
        recording = false;
        return valid ? S_OK : E_INVALIDARG;
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Validates and closes the list for execution. */
HRESULT List::Close() {
        return ODX_DRI_CALL(*driOperations, Close);
    }

} // namespace odx::dri::d3d12::native
