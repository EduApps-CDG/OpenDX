// OpenDX DRI stub generator SHA-256: 462a74e6791655a3380614ca7d87fa1f3420e680ca655529680c9eaf9d9ff5ea
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DDevice9::GetPixelShader to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetPixelShader(::IDirect3DDevice9& receiver, IDirect3DPixelShader9 ** shader) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DDevice9Stub::GetPixelShader(receiver, shader);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
