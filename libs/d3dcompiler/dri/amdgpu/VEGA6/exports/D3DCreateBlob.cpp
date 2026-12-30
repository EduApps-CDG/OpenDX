// OpenDX DRI stub generator SHA-256: 378d6835dc45d541ef72a8034949afa1383f710eb5352c56f75ef5f80eb6f621
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::d3dcompiler::amdgpu::VEGA6 {

/** Uses the shared native implementation of D3DCreateBlob. */
HRESULT WINAPI D3DCreateBlob(unsigned long size, ID3DBlob ** output) {
    return ::odx::dri::d3dcompiler::native::nativeD3DCreateBlob(size, output);
}

} // namespace odx::dri::d3dcompiler::amdgpu::VEGA6
