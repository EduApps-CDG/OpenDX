// OpenDX DRI stub generator SHA-256: 51f46d7b5860e8e5cfc4f3b672051145f83be65f5c4b1edf14d700e27b7449cd
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA2 {

/** Uses the shared native implementation of D3DCreateBlob. */
HRESULT WINAPI D3DCreateBlob(unsigned long size, ID3DBlob ** output) {
    return ::odx::dri::d3dcompiler::native::nativeD3DCreateBlob(size, output);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA2
