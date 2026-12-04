#include "../detail/adapter.hpp"

namespace odx::dri::dxgi::native {

/** Implements QueryInterface on the original native object state. */
HRESULT Adapter::nativeQueryInterface(REFIID iid, void** output) {
        // Output must be null for a failed interface query.
        if (!output) return E_POINTER;
        *output = nullptr;
        // These base interfaces share the same COM address.
        if (!sameIid(iid, unknown) && !sameIid(iid, IID_IDXGIObject) &&
            !sameIid(iid, IID_IDXGIAdapter) && !sameIid(iid, IID_IDXGIAdapter1)) return E_NOINTERFACE;
        *output = static_cast<IDXGIAdapter1*>(this);
        AddRef();
        return S_OK;
    }

} // namespace odx::dri::dxgi::native

namespace odx::dri::dxgi::native {

/** Returns one reference for every supported standard base interface. */
HRESULT WINAPI Adapter::QueryInterface(REFIID iid, void** output) {
        return ODX_DRI_CALL(*driOperations, QueryInterface, iid, output);
    }

} // namespace odx::dri::dxgi::native
