// OpenDX DRI stub generator SHA-256: bd33bb628b0cdfdf630231765784e07a50dee8c12fa8726d6b6686bc8f4815f8
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3DDevice9::createPixelShaderWords to the previous GPU generation. */
HRESULT IDirect3DDevice9Stub::createPixelShaderWords(::IDirect3DDevice9& receiver, const std::uint32_t * tokens, std::size_t count, IDirect3DPixelShader9 ** shader) { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3DDevice9Stub::createPixelShaderWords(receiver, tokens, count, shader);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
