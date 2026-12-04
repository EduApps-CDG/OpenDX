#include "../detail/compiler.hpp"

namespace odx::dri::d3dcompiler::native {

/** Implements QueryInterface on the original native object state. */
HRESULT Blob::nativeQueryInterface(REFIID iid, void** output) {
        // COM callers must supply the output storage before querying an IID.
        if (!output) return E_POINTER;
        *output = nullptr;
        // Both supported interfaces share the same COM layout.
        if (!matches(iid, unknownIid) && !matches(iid, blobIid)) return E_NOINTERFACE;
        *output = static_cast<ID3DBlob*>(this);
        AddRef();
        return S_OK;
    }

} // namespace odx::dri::d3dcompiler::native

namespace odx::dri::d3dcompiler::native {

/** Exposes only IUnknown and ID3DBlob, retaining the new reference on success. */
HRESULT WINAPI Blob::QueryInterface(REFIID iid, void** output) {
        return ODX_DRI_CALL(*driOperations, QueryInterface, iid, output);
    }

} // namespace odx::dri::d3dcompiler::native
