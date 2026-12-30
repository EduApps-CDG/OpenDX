// OpenDX DRI stub generator SHA-256: 7f36294dfbfda7728fb5c48a892afb6746688c24f66370d411b456fddd6beecb
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DDevice9::createPixelShaderWords to the previous GPU generation. */
HRESULT IDirect3DDevice9Stub::createPixelShaderWords(::IDirect3DDevice9& receiver, const std::uint32_t * tokens, std::size_t count, IDirect3DPixelShader9 ** shader) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DDevice9Stub::createPixelShaderWords(receiver, tokens, count, shader);
}

} // namespace odx::dri::d3d9::i915::CannonLake
