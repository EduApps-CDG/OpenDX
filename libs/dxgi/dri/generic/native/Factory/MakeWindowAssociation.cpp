#include "../detail/adapter.hpp"

namespace odx::dri::dxgi::native {

/** Implements MakeWindowAssociation on the original native object state. */
HRESULT Factory::nativeMakeWindowAssociation(HWND window, UINT flags) {
        // OpenDX's windowed presentation recognizes the no-Alt-Enter flag.
        if (flags & ~DXGI_MWA_NO_ALT_ENTER) return DXGI_ERROR_INVALID_CALL;
        associated = window;
        return S_OK;
    }

} // namespace odx::dri::dxgi::native

namespace odx::dri::dxgi::native {

/** Accepts the demo's windowed policy and records the associated HWND. */
HRESULT WINAPI Factory::MakeWindowAssociation(HWND window, UINT flags) {
        return ODX_DRI_CALL(*driOperations, MakeWindowAssociation, window, flags);
    }

} // namespace odx::dri::dxgi::native
