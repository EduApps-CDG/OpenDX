// OpenDX DRI stub generator SHA-256: 14ad84b014bdbaecf501d4ce1a347b4e3531fba52999e26be3604ec7d0f2bcaa
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DPixelShader9::GetDevice to the previous GPU generation. */
HRESULT WINAPI IDirect3DPixelShader9Stub::GetDevice(::IDirect3DPixelShader9& receiver, IDirect3DDevice9 ** device) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DPixelShader9Stub::GetDevice(receiver, device);
}

} // namespace odx::dri::d3d9::i915::Broadwell
