#include "../detail/adapter.hpp"

namespace odx::dri::dxgi::native {

/** Implements EnumAdapters on the original native object state. */
HRESULT Factory::nativeEnumAdapters(UINT index, IDXGIAdapter** output) {
        // Validate the base output before enumerating the extended interface.
        if (!output) return E_POINTER;
        IDXGIAdapter1* adapter = nullptr;
        const auto result = EnumAdapters1(index, &adapter);
        *output = adapter;
        return result;
    }

} // namespace odx::dri::dxgi::native

namespace odx::dri::dxgi::native {

/** Returns an owned reference to the adapter's base interface. */
HRESULT WINAPI Factory::EnumAdapters(UINT index, IDXGIAdapter** output) {
        return ODX_DRI_CALL(*driOperations, EnumAdapters, index, output);
    }

} // namespace odx::dri::dxgi::native
