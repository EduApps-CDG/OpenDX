// OpenDX DRI stub generator SHA-256: cdca011358a63ac5c6e02d129c6c0c53360402c0aa9660877926b63d5f15c11d
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::d3dcompiler::nouveau::Turing {

/** Uses the shared native implementation of D3DCreateBlob. */
HRESULT WINAPI D3DCreateBlob(unsigned long size, ID3DBlob ** output) {
    return ::odx::dri::d3dcompiler::native::nativeD3DCreateBlob(size, output);
}

} // namespace odx::dri::d3dcompiler::nouveau::Turing
