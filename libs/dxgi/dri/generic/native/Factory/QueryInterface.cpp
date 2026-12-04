#include "../detail/adapter.hpp"

namespace odx::dri::dxgi::native {

/** Implements QueryInterface on the original native object state. */
HRESULT Factory::nativeQueryInterface(REFIID iid, void** output) {
        // A failed query never returns a reference.
        if (!output) return E_POINTER;
        *output = nullptr;
        // Advertise the base enumeration and windowed factory interfaces.
        if (!sameIid(iid, unknown) && !sameIid(iid, IID_IDXGIObject) &&
            !sameIid(iid, IID_IDXGIFactory) && !sameIid(iid, IID_IDXGIFactory1) &&
            !sameIid(iid, IDXGIFactory4::interfaceId) &&
            !sameIid(iid, IDXGIFactory5::interfaceId)) return E_NOINTERFACE;
        *output = static_cast<IDXGIFactory5*>(this);
        AddRef();
        return S_OK;
    }

} // namespace odx::dri::dxgi::native

namespace odx::dri::dxgi::native {

/** Returns the factory or one of its parent interfaces. */
HRESULT WINAPI Factory::QueryInterface(REFIID iid, void** output) {
        return ODX_DRI_CALL(*driOperations, QueryInterface, iid, output);
    }

} // namespace odx::dri::dxgi::native
