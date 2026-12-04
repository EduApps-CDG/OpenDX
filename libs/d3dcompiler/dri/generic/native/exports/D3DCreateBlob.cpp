#include "../detail/compiler.hpp"
#include "../exports.hpp"

namespace odx::dri::d3dcompiler::native {

/** Implements D3DCreateBlob for the native API and Wine bridge. */
HRESULT nativeD3DCreateBlob(SIZE_T size, ID3DBlob** output) {
    // No output slot was supplied.
    if (!output) return E_POINTER;
    *output = nullptr;
    try {
        *output = new Blob(size);
        return S_OK;
    } catch (const std::bad_alloc&) {
        return E_OUTOFMEMORY;
    }
}

} // namespace odx::dri::d3dcompiler::native

/** Exposes the native DRI entry point for D3DCreateBlob. */
extern "C" HRESULT WINAPI D3DCreateBlob(SIZE_T size, ID3DBlob** output) {
    return ODX_DRI_EXPORT(d3dcompiler, D3DCreateBlob, size, output);
}
