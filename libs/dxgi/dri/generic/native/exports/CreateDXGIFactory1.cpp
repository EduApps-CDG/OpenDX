#include "../detail/adapter.hpp"
#include "../exports.hpp"

namespace odx::dri::dxgi::native {

/** Implements CreateDXGIFactory1 for the native API and Wine bridge. */
HRESULT nativeCreateDXGIFactory1(REFIID iid, void** output) {
    // No COM object can be returned without an output pointer.
    if (!output) return E_POINTER;
    *output = nullptr;
    try {
        auto* factory = new Factory();
        const auto result = factory->QueryInterface(iid, output);
        factory->Release();
        return result;
    } catch (const std::bad_alloc&) {
        return E_OUTOFMEMORY;
    }
}

} // namespace odx::dri::dxgi::native

/** Exposes the native DRI entry point for CreateDXGIFactory1. */
extern "C" HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void** output) {
    return ODX_DRI_EXPORT(dxgi, CreateDXGIFactory1, iid, output);
}
