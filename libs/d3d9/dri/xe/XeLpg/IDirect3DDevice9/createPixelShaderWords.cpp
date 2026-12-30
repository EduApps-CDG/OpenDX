// OpenDX DRI stub generator SHA-256: 2a7b91f57e3affadaa8d4da93abb07fe743c588b764ddb2ec8219c9680109b12
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DDevice9::createPixelShaderWords to the previous GPU generation. */
HRESULT IDirect3DDevice9Stub::createPixelShaderWords(::IDirect3DDevice9& receiver, const std::uint32_t * tokens, std::size_t count, IDirect3DPixelShader9 ** shader) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DDevice9Stub::createPixelShaderWords(receiver, tokens, count, shader);
}

} // namespace odx::dri::d3d9::xe::XeLpg
