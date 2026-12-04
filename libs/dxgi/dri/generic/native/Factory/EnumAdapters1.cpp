#include "../detail/adapter.hpp"

namespace odx::dri::dxgi::native {

/** Implements EnumAdapters1 on the original native object state. */
HRESULT Factory::nativeEnumAdapters1(UINT index, IDXGIAdapter1** output) {
        // The caller supplies storage for a single owned reference.
        if (!output) return E_POINTER;
        *output = nullptr;
        // DXGI uses NOT_FOUND to terminate enumeration.
        if (index >= adapters.size()) return DXGI_ERROR_NOT_FOUND;
        *output = new (std::nothrow) Adapter(*this, adapters[index]);
        return *output ? S_OK : E_OUTOFMEMORY;
    }

} // namespace odx::dri::dxgi::native

namespace odx::dri::dxgi::native {

/** Allocates an adapter object for a valid snapshot index. */
HRESULT WINAPI Factory::EnumAdapters1(UINT index, IDXGIAdapter1** output) {
        return ODX_DRI_CALL(*driOperations, EnumAdapters1, index, output);
    }

} // namespace odx::dri::dxgi::native
