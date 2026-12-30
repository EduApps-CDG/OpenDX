// OpenDX DRI stub generator SHA-256: 97175e8964c6a59ca8d7e94abe6403fed5a5d9f673370e4fac46d8e305814b8c
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DDevice9::CreatePixelShader to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::CreatePixelShader(::IDirect3DDevice9& receiver, const unsigned long * tokens, IDirect3DPixelShader9 ** shader) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DDevice9Stub::CreatePixelShader(receiver, tokens, shader);
}

} // namespace odx::dri::d3d9::i915::Broadwell
