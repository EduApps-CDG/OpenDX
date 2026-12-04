#include "../detail/adapter.hpp"

namespace odx::dri::dxgi::native {

/** Implements CheckFeatureSupport on the original native object state. */
HRESULT Factory::nativeCheckFeatureSupport(DXGI_FEATURE feature, void* data, UINT size) {
        // DXGI specifies a BOOL for this capability.
        if (feature != DXGI_FEATURE_PRESENT_ALLOW_TEARING || !data || size != sizeof(BOOL)) {
            return E_INVALIDARG;
        }
        *static_cast<BOOL*>(data) = TRUE;
        return S_OK;
    }

} // namespace odx::dri::dxgi::native

namespace odx::dri::dxgi::native {

/** Reports support for windowed immediate presentation through the tearing API. */
HRESULT WINAPI Factory::CheckFeatureSupport(DXGI_FEATURE feature, void* data, UINT size) {
        return ODX_DRI_CALL(*driOperations, CheckFeatureSupport, feature, data, size);
    }

} // namespace odx::dri::dxgi::native
