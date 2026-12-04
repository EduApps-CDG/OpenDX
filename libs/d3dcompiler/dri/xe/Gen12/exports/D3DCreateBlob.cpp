// OpenDX DRI stub generator SHA-256: 46ecbf5b6e53bcfa8a0e6592045320519309c6564377b3fff5b90eebc45b4c95
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::d3dcompiler::xe::Gen12 {

/** Uses the shared native implementation of D3DCreateBlob. */
HRESULT WINAPI D3DCreateBlob(unsigned long size, ID3DBlob ** output) {
    return ::odx::dri::d3dcompiler::native::nativeD3DCreateBlob(size, output);
}

} // namespace odx::dri::d3dcompiler::xe::Gen12
