#include "../detail/adapter.hpp"

namespace odx::dri::dxgi::native {

/** Implements GetParent on the original native object state. */
HRESULT Factory::nativeGetParent(REFIID argument0, void** output) {
        // Keep the output deterministic for failed queries.
        if (!output) return E_POINTER;
        *output = nullptr;
        return E_NOINTERFACE;
    }

} // namespace odx::dri::dxgi::native

namespace odx::dri::dxgi::native {

/** A factory has no containing DXGI object. */
HRESULT WINAPI Factory::GetParent(REFIID argument0, void** output) {
        return ODX_DRI_CALL(*driOperations, GetParent, argument0, output);
    }

} // namespace odx::dri::dxgi::native
