// OpenDX DRI stub generator SHA-256: 86d2d9985fc90715561a2033863cf133bdfabd8318e7bef0e5910830140b28cf
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DDevice9::createPixelShaderWords to the previous GPU generation. */
HRESULT IDirect3DDevice9Stub::createPixelShaderWords(::IDirect3DDevice9& receiver, const std::uint32_t * tokens, std::size_t count, IDirect3DPixelShader9 ** shader) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DDevice9Stub::createPixelShaderWords(receiver, tokens, count, shader);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
