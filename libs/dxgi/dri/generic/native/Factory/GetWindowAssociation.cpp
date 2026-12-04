#include "../detail/adapter.hpp"

namespace odx::dri::dxgi::native {

/** Implements GetWindowAssociation on the original native object state. */
HRESULT Factory::nativeGetWindowAssociation(HWND* output) {
        // Validate caller-owned storage.
        if (!output) return E_POINTER;
        *output = associated;
        return S_OK;
    }

} // namespace odx::dri::dxgi::native

namespace odx::dri::dxgi::native {

/** Returns the currently associated window without retaining it. */
HRESULT WINAPI Factory::GetWindowAssociation(HWND* output) {
        return ODX_DRI_CALL(*driOperations, GetWindowAssociation, output);
    }

} // namespace odx::dri::dxgi::native
