// OpenDX DRI stub generator SHA-256: b223a45189dbaf1a9df3d82e09807db8e096aa223c580ca9df4e45289707db2d
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DDevice9::createPixelShaderWords to the previous GPU generation. */
HRESULT IDirect3DDevice9Stub::createPixelShaderWords(::IDirect3DDevice9& receiver, const std::uint32_t * tokens, std::size_t count, IDirect3DPixelShader9 ** shader) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DDevice9Stub::createPixelShaderWords(receiver, tokens, count, shader);
}

} // namespace odx::dri::d3d9::i915::Skylake
