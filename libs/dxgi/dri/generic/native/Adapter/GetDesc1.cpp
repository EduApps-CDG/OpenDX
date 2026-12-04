#include "../detail/adapter.hpp"

namespace odx::dri::dxgi::native {

/** Implements GetDesc1 on the original native object state. */
HRESULT Adapter::nativeGetDesc1(DXGI_ADAPTER_DESC1* output) {
        // The caller owns the resulting description.
        if (!output) return E_POINTER;
        *output = description;
        return S_OK;
    }

} // namespace odx::dri::dxgi::native

namespace odx::dri::dxgi::native {

/** Copies the full adapter description. */
HRESULT WINAPI Adapter::GetDesc1(DXGI_ADAPTER_DESC1* output) {
        return ODX_DRI_CALL(*driOperations, GetDesc1, output);
    }

} // namespace odx::dri::dxgi::native
